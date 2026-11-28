/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x180023F8C
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x180024120 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x1800DF920 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800241F8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x1800246F4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180024CF0 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(
        const unsigned __int16 **a1,
        ARI::ProcessPackageGraphEntry **a2)
{
  unsigned __int16 *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned int *v8; // rbx
  void *v9; // rax
  void *v10; // rdx
  void *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  void *v15; // rdx
  ARI::ProcessPackageGraphEntry *v16; // r14
  ARI *v17; // rsi
  int v18; // eax
  unsigned int v19; // ebp
  void **v21; // [rsp+20h] [rbp-38h]
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 v24; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned __int16 *)*a1;
  Handle = 0LL;
  v5 = ARI::DependencyMiniRepository::Open(
         (ARI::DependencyMiniRepository *)v4,
         &v24,
         (unsigned __int64 *)&Src,
         &Handle,
         v21);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v5;
    v19 = 1168;
    if ( v7 - 2 > 1 )
      v19 = v7;
  }
  else
  {
    v8 = (unsigned int *)Src;
    v9 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2), v6, (unsigned int)v5);
    v11 = v9;
    if ( v9 )
    {
      memcpy_0(v9, v8, v8[2]);
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
      v8 = 0LL;
      v14 = ARI::Allocate<unsigned char>(136LL, v12, v13);
      v16 = (ARI::ProcessPackageGraphEntry *)v14;
      if ( v14 )
      {
        *(_DWORD *)(v14 + 80) = -1;
        *(_BYTE *)v14 = 0;
        *(_QWORD *)(v14 + 8) = 0LL;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 0LL;
        *(_QWORD *)(v14 + 32) = 0LL;
        *(_QWORD *)(v14 + 40) = 0LL;
        *(_QWORD *)(v14 + 48) = 0LL;
        *(_QWORD *)(v14 + 56) = 0LL;
        *(_QWORD *)(v14 + 64) = 0LL;
        *(_QWORD *)(v14 + 72) = 0LL;
        *(_DWORD *)(v14 + 84) = 0;
        *(_QWORD *)(v14 + 88) = 0LL;
        *(_DWORD *)(v14 + 96) = 0;
        *(_QWORD *)(v14 + 104) = 0LL;
        *(_QWORD *)(v14 + 112) = 0LL;
        *(_DWORD *)(v14 + 120) = 0;
        *(_QWORD *)(v14 + 128) = 0LL;
      }
      else
      {
        v16 = 0LL;
      }
      v17 = v16;
      if ( v16 )
      {
        v18 = ARI::ProcessPackageGraphEntry::Attach(v16, v11, *a1, 1);
        v19 = v18;
        if ( v18 < 0 )
        {
          if ( (v18 & 0x1FFF0000) == 0x70000 )
            v19 = (unsigned __int16)v18;
        }
        else
        {
          v11 = 0LL;
          *a2 = v16;
          v17 = 0LL;
          v19 = 0;
        }
      }
      else
      {
        v19 = 8;
      }
      ARI::Free(v17, v15);
    }
    else
    {
      v19 = 8;
    }
    ARI::Free((ARI *)v11, v10);
    if ( v8 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
  }
  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    NtClose(Handle);
  return v19;
}
