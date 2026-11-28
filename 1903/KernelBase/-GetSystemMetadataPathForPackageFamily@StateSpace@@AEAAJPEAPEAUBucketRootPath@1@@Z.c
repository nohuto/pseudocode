/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800792A0
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800791E0 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180023D28 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180046854 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x180077BC0 (GetSystemMetadataPathForPackageFamily.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$AutoPtrStateHeap@G@State@@QEAAPEAGPEAG@Z @ 0x1800DB2B8 (--4-$AutoPtrStateHeap@G@State@@QEAAPEAGPEAG@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  struct StateSpace::BucketRootPath *v5; // rsi
  ARI::Internal *v8; // rcx
  int SystemMetadataPathForPackageFamily; // eax
  signed int v10; // edi
  __int64 v11; // rdx
  PVOID v12; // rax
  unsigned __int16 *v13; // r9
  unsigned int *v14; // rdi
  unsigned int v15; // eax
  unsigned int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v19; // [rsp+40h] [rbp+8h] BYREF
  unsigned int *v20; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (StateSpace *)((char *)this + 152);
  v20 = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    *a2 = v5;
    goto LABEL_15;
  }
  v8 = (ARI::Internal *)*((_QWORD *)this + 3);
  v19 = 0;
  SystemMetadataPathForPackageFamily = GetSystemMetadataPathForPackageFamily(
                                         v8,
                                         (const unsigned __int16 *)&v19,
                                         0LL,
                                         a4);
  v10 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v10 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( v10 >= 0 )
  {
    v4 = -2147023537;
    v11 = 1609LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v4);
    goto LABEL_15;
  }
  if ( v10 != -2147024774 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64A,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v10);
    v4 = v10;
    goto LABEL_15;
  }
  v12 = State::Allocate<unsigned short>(v19);
  State::AutoPtrStateHeap<unsigned short>::operator=(&v20, v12);
  v14 = v20;
  if ( !v20 )
  {
    v4 = -2147024882;
    v11 = 1613LL;
    goto LABEL_11;
  }
  v15 = GetSystemMetadataPathForPackageFamily(*((ARI::Internal **)this + 3), (const unsigned __int16 *)&v19, v20, v13);
  if ( v15 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x64F,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v15,
           v17);
  }
  else
  {
    *((_DWORD *)this + 40) = v19;
    v20 = 0LL;
    *(_QWORD *)v5 = v14;
    *a2 = v5;
  }
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((PVOID *)&v20);
  return v4;
}
