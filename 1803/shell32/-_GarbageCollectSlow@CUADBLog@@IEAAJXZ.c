/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180025614
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180026700 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180023B78 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x18002487C (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180024A38 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x180024CD4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180024E54 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180025188 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180025208 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180025240 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z @ 0x1800265B0 (-GetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEAUSNMaxEntry@@@Z.c)
 *     DSA_Sort @ 0x180057740 (DSA_Sort.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800687E8 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  struct _DSA *v3; // rbx
  signed int appended; // edi
  int *v5; // rsi
  int v6; // r12d
  __int64 v7; // r13
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  int v11; // eax
  float v12; // xmm6_4
  double v13; // xmm0_8
  struct IUASession *v14; // r15
  double v15; // xmm7_8
  __int64 (__fastcall *v16)(struct IUASession *, __int64, unsigned int *); // rax
  int NMaxCandidate; // eax
  double v18; // xmm0_8
  unsigned int v19; // edi
  int v20; // ecx
  BOOL v22; // eax
  unsigned int v23; // esi
  const unsigned __int16 **ItemPtr; // rax
  HDSA v25; // [rsp+48h] [rbp-C0h] BYREF
  LPCWCH v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h]
  _QWORD v28[2]; // [rsp+60h] [rbp-A8h] BYREF
  int cItemGrow[2]; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v31[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v33; // [rsp+90h] [rbp-78h]
  unsigned int v34; // [rsp+94h] [rbp-74h]
  char v35; // [rsp+98h] [rbp-70h] BYREF
  int v36; // [rsp+C0h] [rbp-48h]
  __int64 v37; // [rsp+C4h] [rbp-44h]
  struct IUASession *v38; // [rsp+D0h] [rbp-38h]
  int v39; // [rsp+D8h] [rbp-30h]
  unsigned int v40[136]; // [rsp+E8h] [rbp-20h] BYREF

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession((const WCHAR *)this);
  cItemGrow[0] = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    cItemGrow,
    pcbData);
  v2 = cItemGrow[0];
  if ( cItemGrow[0] <= 0xFu )
    v2 = 15;
  *(_QWORD *)pcbData = 0LL;
  cItemGrow[0] = v2;
  if ( (int)CUADBLog::_EnumCountObjects((__int64)this, (HDPA *)pcbData) >= 0 )
  {
    v25 = g_pfn_DSA_Create(16, cItemGrow[0]);
    v3 = v25;
    appended = v25 == 0LL ? 0x8007000E : 0;
    if ( v25 )
    {
      v5 = *(int **)pcbData;
      v6 = 0;
      v7 = 0LL;
      do
      {
        if ( v5 )
          v8 = *v5;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        v26 = (LPCWCH)this;
        v27 = *(_QWORD *)(*((_QWORD *)v5 + 1) + v7);
        memset_0(v31, 0, 0x48uLL);
        v36 = -1;
        v9 = &v35;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v39 &= 0xFFFFFFF8;
        if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
          v11 = CUADBLog::s_Read(v31, 0x48u, &v26);
        else
          v11 = CUADBLog::s_Nrw3Info(v31, 0x48u, &v26);
        appended = v11;
        if ( v11 >= 0 )
        {
          v39 |= 1u;
          appended = CUACount::Initialize((CUACount *)v31, (CUADBLog *)((char *)this + 1224));
          if ( appended >= 0 )
          {
            v12 = 0.0;
            v13 = _CalculateN(v32, v33, v34, v38);
            v14 = v38;
            v15 = v13;
            v16 = *(__int64 (__fastcall **)(struct IUASession *, __int64, unsigned int *))(*(_QWORD *)v38 + 80LL);
            if ( (char *)v16 == (char *)CUASession::GetNMaxCandidate )
            {
              NMaxCandidate = CUASession::GetNMaxCandidate(v38, 2LL, v40);
            }
            else
            {
              NMaxCandidate = v16(v38, 2LL, v40);
              v14 = v38;
            }
            if ( NMaxCandidate >= 0 )
            {
              v18 = _CalculateN(v40[0], v40[1], v40[2], v14);
              v12 = 0.0;
              if ( v18 != 0.0 )
                v12 = v15 / v18;
            }
            if ( CUACount::_CalcWeightedAverage((CUACount *)v31, fminf(v12, 1.0)) == 0.0 )
            {
              v28[0] = v27;
              v28[1] = v37;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v25, v28);
            }
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v19 = v3 ? *(_DWORD *)v3 : 0;
        v20 = cItemGrow[0];
        if ( v19 > cItemGrow[0] )
        {
          if ( v3 )
          {
            v22 = g_pfn_DSA_Sort(v3, CompareDEADCOUNTS, 0LL);
            v20 = cItemGrow[0];
          }
          else
          {
            v22 = 0;
          }
          if ( v22 )
          {
            v23 = 0;
            if ( v19 != v20 )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v3, v23);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v23;
              }
              while ( v23 < v19 - cItemGrow[0] );
            }
          }
        }
      }
      if ( v3 )
        DSA_Destroy(v3);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)pcbData);
  }
  CUADBLog::_UnlockLong(this);
  if ( *(_QWORD *)pcbData )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)pcbData);
  return 0LL;
}
