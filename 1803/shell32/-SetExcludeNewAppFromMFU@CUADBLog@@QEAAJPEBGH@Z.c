/*
 * XREFs of ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804517F4
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180450BE0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18001E014 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180024A98 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180025134 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180026114 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800261F0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180451BD8 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::SetExcludeNewAppFromMFU(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  int v6; // r15d
  __int64 v7; // rcx
  char *v8; // rdi
  int CountWithDefault; // edi
  const struct FNNRW3 *v10; // r8
  int v11; // edx
  _QWORD v13[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v14[4]; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+34h] [rbp-35h]
  int v16; // [rsp+3Ch] [rbp-2Dh]
  char v17; // [rsp+40h] [rbp-29h] BYREF
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+74h] [rbp+Bh]
  int v20; // [rsp+80h] [rbp+17h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v14, 0, 0x48uLL);
    v18 = -1;
    v7 = 10LL;
    v8 = &v17;
    while ( v7 )
    {
      *(_DWORD *)v8 = -1082130432;
      v8 += 4;
      --v7;
    }
    v20 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, 0, (struct CUACount *)v14);
    if ( CountWithDefault >= 0 )
    {
      v11 = 1;
      if ( v15 || (unsigned int)CUACount::GetCount((__int64)v14, 1) || v16 )
        v6 = v11;
      v19 = a3;
      v13[0] = this;
      v13[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v14, v11, v10, (struct NRWINFO *)v13);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((WCHAR *)this);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  else
  {
    CountWithDefault = CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  if ( v6 )
    return (unsigned int)CUADBLog::DeleteEntry2(this, a2, 0);
  return (unsigned int)CountWithDefault;
}
