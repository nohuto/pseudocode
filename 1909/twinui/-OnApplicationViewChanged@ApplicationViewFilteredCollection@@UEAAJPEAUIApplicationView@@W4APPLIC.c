/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C0E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C0B94 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  char v8; // si
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE *Ptr; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  wil::srwlock::lock_exclusive(a1 + 21, &v16);
  v9 = 0LL;
  if ( a1[9].Ptr )
  {
    v10 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)a1[8].Ptr + v10), a2) )
    {
      v9 = (unsigned int)(v9 + 1);
      v10 = (unsigned int)v9;
      if ( (PVOID)(unsigned int)v9 >= a1[9].Ptr )
        goto LABEL_5;
    }
    v8 = 1;
    if ( a3 == 1 )
    {
      if ( (PVOID)v9 >= a1[9].Ptr )
      {
        v12 = -2147316575;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (const char *)0x80028CA1LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
        return v12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1[8].Ptr + v9);
      Ptr = a1[9].Ptr;
      if ( (_BYTE *)v9 != Ptr - 1 )
      {
        memmove_0((char *)a1[8].Ptr + 8 * v9, (char *)a1[8].Ptr + 8 * v9 + 8, 8LL * (_QWORD)&Ptr[-v9] - 8);
        Ptr = a1[9].Ptr;
      }
      a1[9].Ptr = Ptr - 1;
    }
  }
LABEL_5:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  if ( v8 )
  {
    v11 = ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
            (__int64)&a1[-2],
            (__int64)a2,
            a3,
            a4);
    v12 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        (const char *)(unsigned int)v11);
    return v12;
  }
  return 0LL;
}
