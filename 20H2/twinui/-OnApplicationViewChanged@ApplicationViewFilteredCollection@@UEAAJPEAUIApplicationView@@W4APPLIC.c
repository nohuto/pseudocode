/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18038E000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18038DC78 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationViewFilteredCollection::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  char v8; // bp
  RTL_SRWLOCK *v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  _BYTE *Ptr; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  v9 = a1 + 21;
  AcquireSRWLockExclusive(a1 + 21);
  v10 = 0LL;
  if ( a1[9].Ptr )
  {
    v11 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)a1[8].Ptr + v11), a2) )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 = (unsigned int)v10;
      if ( (PVOID)(unsigned int)v10 >= a1[9].Ptr )
        goto LABEL_5;
    }
    v8 = 1;
    if ( a3 == 1 )
    {
      if ( (PVOID)v10 >= a1[9].Ptr )
      {
        v13 = -2147316575;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (const char *)0x80028CA1LL);
        if ( v9 )
          ReleaseSRWLockExclusive(v9);
        return v13;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1[8].Ptr + v10);
      Ptr = a1[9].Ptr;
      if ( (_BYTE *)v10 != Ptr - 1 )
      {
        memmove_0((char *)a1[8].Ptr + 8 * v10, (char *)a1[8].Ptr + 8 * v10 + 8, 8LL * (_QWORD)&Ptr[-v10] - 8);
        Ptr = a1[9].Ptr;
      }
      a1[9].Ptr = Ptr - 1;
    }
  }
LABEL_5:
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  if ( v8 )
  {
    v12 = ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
            (__int64)&a1[-2],
            (__int64)a2,
            a3,
            a4);
    v13 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        (const char *)(unsigned int)v12);
    return v13;
  }
  return 0LL;
}
