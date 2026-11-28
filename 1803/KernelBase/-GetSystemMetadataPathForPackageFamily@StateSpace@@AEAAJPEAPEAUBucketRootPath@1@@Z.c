/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180028EE8
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800299D8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180025AFC (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006DDDC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  PVOID v4; // rbx
  struct StateSpace::BucketRootPath *v5; // rsi
  ARI::Internal *v8; // rcx
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v10; // edi
  PVOID v11; // rax
  unsigned __int16 *v12; // r9
  PVOID v13; // rdi
  ARI::Internal *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v18; // rdx
  unsigned int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v21; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h]

  v4 = 0LL;
  v5 = (StateSpace *)((char *)this + 152);
  P = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    *a2 = v5;
    goto LABEL_9;
  }
  v8 = (ARI::Internal *)*((_QWORD *)this + 3);
  v21 = 0;
  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         v8,
                                         (const unsigned __int16 *)&v21,
                                         0LL,
                                         a4);
  v10 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v10 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( (v10 & 0x80000000) == 0 )
  {
    v10 = -2147023537;
    v18 = 1608LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v10);
    goto LABEL_10;
  }
  if ( v10 != -2147024774 )
  {
    v18 = 1609LL;
    goto LABEL_18;
  }
  v11 = State::Allocate<unsigned short>(v21);
  v13 = v11;
  if ( !v11 )
  {
    v10 = -2147024882;
    v18 = 1612LL;
    goto LABEL_18;
  }
  v14 = (ARI::Internal *)*((_QWORD *)this + 3);
  P = v11;
  v4 = v11;
  v15 = ARI::Internal::GetSystemMetadataPathForPackageFamily(
          v14,
          (const unsigned __int16 *)&v21,
          (unsigned int *)v11,
          v12);
  if ( !v15 )
  {
    v16 = v21;
    v4 = 0LL;
    P = 0LL;
    *(_QWORD *)v5 = v13;
    *((_DWORD *)this + 40) = v16;
    *a2 = v5;
LABEL_9:
    v10 = 0;
    goto LABEL_10;
  }
  v10 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x64E,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v15,
          v19);
LABEL_10:
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v10;
}
