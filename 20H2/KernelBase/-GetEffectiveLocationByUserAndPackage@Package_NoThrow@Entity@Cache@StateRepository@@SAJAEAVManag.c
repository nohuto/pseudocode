/*
 * XREFs of ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x18000E3F4
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18000DEF4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000E610 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000ECB8 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F7FC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  void *v5; // rcx
  _WORD *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned __int64 v13; // rdi
  _WORD *i; // rax
  unsigned __int64 v15; // rdi
  size_t v16; // r15
  _BYTE *v17; // rsi
  signed __int64 v18; // rcx
  void *v19; // rcx
  __int64 v20; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  void *v25; // [rsp+20h] [rbp-59h]
  int v26[4]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v27; // [rsp+40h] [rbp-39h]
  __int128 v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h]
  __int64 v31; // [rsp+70h] [rbp-9h]
  __int64 v32; // [rsp+78h] [rbp-1h]
  __int64 v33; // [rsp+80h] [rbp+7h]
  _WORD *v34; // [rsp+88h] [rbp+Fh]
  __int128 v35; // [rsp+90h] [rbp+17h]
  int v36; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v38; // [rsp+E8h] [rbp+6Fh] BYREF

  v5 = *a4;
  *a4 = 0LL;
  if ( v5 )
    Common::GlobalHeap::Free(v5);
  v9 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  if ( a2 )
  {
    LOBYTE(v38) = 0;
    v25 = v26;
    v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, a2);
    v11 = v10;
    if ( v10 < 0 )
    {
      v22 = 1941LL;
      goto LABEL_37;
    }
    if ( (_BYTE)v38 )
    {
      v9 = (_WORD *)*((_QWORD *)&v27 + 1);
      if ( *((_QWORD *)&v27 + 1) )
        goto LABEL_9;
    }
  }
  LOBYTE(v38) = 0;
  v25 = v26;
  v10 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(a1, 0LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v38 )
      v9 = (_WORD *)*((_QWORD *)&v27 + 1);
LABEL_9:
    v29 = 0LL;
    v28 = 0LL;
    v35 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v36 = 0;
    if ( !v9 )
    {
      LOBYTE(v38) = 0;
      v25 = &v38;
      v12 = StateRepository::Cache::Entity::Package_NoThrow::Get(a1, a3, 768LL, &v28);
      v11 = v12;
      if ( v12 < 0 )
      {
        v23 = (unsigned int)v12;
        v24 = 1968LL;
        goto LABEL_40;
      }
      if ( !(_BYTE)v38 || (v9 = (_WORD *)v35) == 0LL && (v9 = v34) == 0LL )
      {
LABEL_27:
        v11 = 0;
LABEL_28:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v28);
        goto LABEL_29;
      }
    }
    v13 = 0LL;
    for ( i = v9; *i; ++v13 )
    {
      if ( v13 >= 0x7FFFFFFF )
        break;
      ++i;
    }
    v15 = v13 + 1;
    v38 = 0LL;
    v16 = 2 * v15;
    if ( !is_mul_ok(v15, 2uLL) )
      v16 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v16, &v38);
    v17 = v38;
    if ( v38 )
      memset_0(v38, 0, v16);
    else
      v17 = 0LL;
    if ( v17 )
    {
      if ( v15 )
      {
        v18 = v17 - (_BYTE *)v9;
        do
        {
          *(_WORD *)((char *)v9 + v18) = *v9;
          ++v9;
          --v15;
        }
        while ( v15 );
      }
      v19 = *a4;
      *a4 = v17;
      if ( v19 )
        Common::GlobalHeap::Free(v19);
      goto LABEL_27;
    }
    v11 = -2147024882;
    v24 = 1989LL;
    v23 = 2147942414LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v23,
      (int)v25);
    goto LABEL_28;
  }
  v22 = 1954LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
    (const char *)(unsigned int)v10,
    (int)v26);
LABEL_29:
  v20 = *((_QWORD *)&v27 + 1);
  *((_QWORD *)&v27 + 1) = 0LL;
  if ( v20 )
    SRCache_Free();
  return v11;
}
