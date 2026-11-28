/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180064288
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180062690 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     DSA_Sort @ 0x180030C30 (DSA_Sort.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x1800626CC (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180062710 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180062760 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180062970 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180062DD0 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800644BC (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x1800645E4 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180065974 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x18007C624 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C449C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  struct _DSA *v3; // rbx
  signed int appended; // edi
  int *v5; // rsi
  int v6; // r15d
  __int64 v7; // r12
  int v8; // eax
  char *v9; // rdi
  __int64 i; // rcx
  float v11; // xmm0_4
  unsigned int v12; // edi
  int v13; // ecx
  BOOL v15; // eax
  unsigned int v16; // esi
  const unsigned __int16 **ItemPtr; // rax
  HDSA v18; // [rsp+48h] [rbp-89h] BYREF
  CUADBLog *v19; // [rsp+50h] [rbp-81h] BYREF
  __int64 v20; // [rsp+58h] [rbp-79h]
  _QWORD v21[2]; // [rsp+60h] [rbp-71h] BYREF
  int cItemGrow; // [rsp+70h] [rbp-61h] BYREF
  DWORD pcbData[2]; // [rsp+78h] [rbp-59h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-49h] BYREF
  char v25; // [rsp+98h] [rbp-39h] BYREF
  int v26; // [rsp+C0h] [rbp-11h]
  __int64 v27; // [rsp+C4h] [rbp-Dh]
  int v28; // [rsp+D8h] [rbp+7h]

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
    v18 = g_pfn_DSA_Create(16, cItemGrow);
    v3 = v18;
    appended = v18 == 0LL ? 0x8007000E : 0;
    if ( v18 )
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
        v19 = this;
        v20 = *(_QWORD *)(v7 + *((_QWORD *)v5 + 1));
        memset_0(v24, 0, 0x48uLL);
        v26 = -1;
        v9 = &v25;
        for ( i = 10LL; i; --i )
        {
          *(_DWORD *)v9 = -1082130432;
          v9 += 4;
        }
        v28 &= 0xFFFFFFF8;
        appended = CUADBLog::s_Nrw3Info(v24, 72LL, &v19);
        if ( appended >= 0 )
        {
          v28 |= 1u;
          appended = CUACount::Initialize((CUACount *)v24, (CUADBLog *)((char *)this + 1224));
          if ( appended >= 0 )
          {
            v11 = CUACount::_Calculate_r0((CUACount *)v24);
            if ( CUACount::_CalcWeightedAverage((CUACount *)v24, v11) == 0.0 )
            {
              v21[0] = v20;
              v21[1] = v27;
              appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v18, v21);
            }
          }
        }
        ++v6;
        v7 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v12 = v3 ? *(_DWORD *)v3 : 0;
        v13 = cItemGrow;
        if ( v12 > cItemGrow )
        {
          if ( v3 )
          {
            v15 = g_pfn_DSA_Sort(v3, CompareDEADCOUNTS, 0LL);
            v13 = cItemGrow;
          }
          else
          {
            v15 = 0;
          }
          if ( v15 )
          {
            v16 = 0;
            if ( v12 != v13 )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v3, v16);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v16;
              }
              while ( v16 < v12 - cItemGrow );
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
