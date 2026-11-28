/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180045784
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180044390 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DSA_Create @ 0x180031410 (DSA_Create.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18003BC88 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800443CC (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180044410 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180044460 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180044784 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180045994 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180045A5C (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180046CD8 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     DSA_Sort @ 0x18004AB10 (DSA_Sort.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C0564 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C658C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  struct _DSA *v3; // rbx
  int *v4; // rsi
  int appended; // edi
  int v6; // r15d
  __int64 v7; // r12
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  float v11; // xmm0_4
  int v12; // edi
  unsigned int v14; // esi
  const unsigned __int16 **ItemPtr; // rax
  HDSA v16; // [rsp+48h] [rbp-89h] BYREF
  CUADBLog *v17; // [rsp+50h] [rbp-81h] BYREF
  __int64 v18; // [rsp+58h] [rbp-79h]
  _QWORD v19[2]; // [rsp+60h] [rbp-71h] BYREF
  int cItemGrow; // [rsp+70h] [rbp-61h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-59h] BYREF
  _BYTE v22[16]; // [rsp+88h] [rbp-49h] BYREF
  char v23; // [rsp+98h] [rbp-39h] BYREF
  int v24; // [rsp+C0h] [rbp-11h]
  __int64 v25; // [rsp+C4h] [rbp-Dh]
  int v26; // [rsp+D8h] [rbp+7h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  cItemGrow = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &cItemGrow,
    pcbData);
  v2 = cItemGrow;
  if ( (unsigned int)cItemGrow <= 0xF )
    v2 = 15;
  *(_QWORD *)pcbData = 0LL;
  cItemGrow = v2;
  if ( (int)CUADBLog::_EnumCountObjects((__int64)this, (HDPA *)pcbData) >= 0 )
  {
    v16 = g_pfn_DSA_Create(16, cItemGrow);
    v3 = v16;
    if ( v16 )
    {
      v4 = *(int **)pcbData;
      appended = 0;
      v6 = 0;
      v7 = 0LL;
      do
      {
        if ( v4 )
          v8 = *v4;
        else
          v8 = 0;
        if ( v6 >= v8 )
          break;
        v17 = this;
        v18 = *(_QWORD *)(v7 + *((_QWORD *)v4 + 1));
        memset_0(v22, 0, 0x48uLL);
        v24 = -1;
        v9 = &v23;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v26 &= 0xFFFFFFF8;
        appended = CUADBLog::s_Nrw3Info(v22, 72LL, &v17);
        if ( appended >= 0 )
        {
          v26 |= 1u;
          appended = CUACount::Initialize((CUACount *)v22, (CUADBLog *)((char *)this + 1224));
          if ( appended >= 0 )
          {
            v11 = CUACount::_Calculate_r0((CUACount *)v22);
            if ( CUACount::_CalcWeightedAverage((CUACount *)v22, v11) == 0.0 )
            {
              v19[0] = v18;
              v19[1] = v25;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v16, v19);
            }
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v12 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 > (unsigned int)cItemGrow )
        {
          if ( g_pfn_DSA_Sort(v3, CompareDEADCOUNTS, 0LL) )
          {
            v14 = 0;
            if ( v12 != cItemGrow )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v3, v14);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v14;
              }
              while ( v14 < v12 - cItemGrow );
            }
          }
        }
      }
      DSA_Destroy(v3);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)pcbData);
  }
  CUADBLog::_UnlockLong(this);
  if ( *(_QWORD *)pcbData )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)pcbData);
  return 0LL;
}
