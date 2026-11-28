/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180058CB8
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18005A330 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18003006C (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x1800583EC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x1800587F0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180058FA4 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x18005A078 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18005A238 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18005A2D8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x180096E80 (DSA_Sort.c)
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804ECC9C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  struct _DSA *v3; // rbx
  int appended; // esi
  int v5; // r15d
  __int64 v6; // r12
  int *v7; // rdi
  int v8; // eax
  int v9; // eax
  struct IUASession *v10; // r9
  int v11; // ecx
  float v12; // xmm6_4
  double v13; // xmm7_8
  double v14; // xmm0_8
  int v15; // esi
  unsigned int v17; // edi
  const unsigned __int16 **ItemPtr; // rax
  HDSA v19; // [rsp+48h] [rbp-C0h] BYREF
  CUADBLog *v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _QWORD v22[2]; // [rsp+60h] [rbp-A8h] BYREF
  int cItemGrow[2]; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-90h] BYREF
  int v25; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v27; // [rsp+90h] [rbp-78h]
  unsigned int v28; // [rsp+94h] [rbp-74h]
  __m128i si128; // [rsp+98h] [rbp-70h]
  __m128i v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  int v32; // [rsp+C0h] [rbp-48h]
  __int64 v33; // [rsp+C4h] [rbp-44h]
  int v34; // [rsp+CCh] [rbp-3Ch]
  struct IUASession *v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D8h] [rbp-30h]
  unsigned int v37[136]; // [rsp+E8h] [rbp-20h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  CUADBLog::_LoadSession(this);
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
  cItemGrow[0] = v2;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)CUADBLog::_EnumCountObjects((__int64)this, (HDPA *)pcbData) >= 0 )
  {
    v3 = g_pfn_DSA_Create(16, cItemGrow[0]);
    v19 = v3;
    if ( v3 )
    {
      appended = 0;
      v5 = 0;
      v6 = 0LL;
      v7 = *(int **)pcbData;
      do
      {
        if ( v7 )
          v8 = *v7;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v20 = this;
        v21 = *(_QWORD *)(v6 + *((_QWORD *)v7 + 1));
        memset_0(&v25, 0, 0x48uLL);
        v32 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
        v30 = si128;
        v31 = si128.m128i_i64[0];
        v36 &= 0xFFFFFFF8;
        appended = CUADBLog::s_Nrw3Info(&v25, 72LL, &v20);
        if ( appended >= 0 )
        {
          v36 |= 1u;
          v9 = v36;
          v10 = (CUADBLog *)((char *)this + 1224);
          v35 = (CUADBLog *)((char *)this + 1224);
          if ( (v36 & 1) != 0 )
          {
            v11 = v25;
          }
          else
          {
            v9 = v36 | 1;
            v36 |= 1u;
            v26 = 0;
            v27 = 0;
            v28 = 0;
            v34 = 0;
            v11 = -1;
            v25 = -1;
          }
          if ( v11 == -1 )
            v36 = v9 | 2;
          if ( v11 < 0 )
          {
            v11 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))((char *)this + 1224);
            v10 = v35;
          }
          v25 = v11;
          appended = 0;
          v12 = 0.0;
          v13 = _CalculateN(v26, v27, v28, v10);
          if ( (*(int (__fastcall **)(struct IUASession *, __int64, unsigned int *))(*(_QWORD *)v35 + 80LL))(
                 v35,
                 2LL,
                 v37) >= 0 )
          {
            v14 = _CalculateN(v37[0], v37[1], v37[2], v35);
            v12 = 0.0;
            if ( v14 != 0.0 )
              v12 = v13 / v14;
          }
          if ( CUACount::_CalcWeightedAverage((CUACount *)&v25, fminf(v12, 1.0)) == 0.0 )
          {
            v22[0] = v21;
            v22[1] = v33;
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v19, v22);
          }
        }
        ++v5;
        v6 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v15 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 > cItemGrow[0] )
        {
          if ( g_pfn_DSA_Sort(v3, CompareDEADCOUNTS, 0LL) )
          {
            v17 = 0;
            if ( v15 != cItemGrow[0] )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v3, v17);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v17;
              }
              while ( v17 < v15 - cItemGrow[0] );
            }
          }
        }
      }
      DSA_Destroy(v3);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(pcbData);
  }
  CUADBLog::_UnlockLong(this);
  if ( *(_QWORD *)pcbData )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(pcbData);
  return 0LL;
}
