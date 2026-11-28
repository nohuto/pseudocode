/*
 * XREFs of ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180025188 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180025614 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180450850 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804517F4 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18001E014 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180024A98 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180025134 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180026114 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800261F0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180451BD8 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z @ 0x1804521A0 (-RemoveValues@CUASession@@UEAAXPEBUSNMaxEntry@@@Z.c)
 */

__int64 __fastcall CUADBLog::DeleteEntry2(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  int CountWithDefault; // eax
  int v9; // edi
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh]
  int v15; // [rsp+3Ch] [rbp-C4h]
  char v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+74h] [rbp-8Ch]
  int v19; // [rsp+80h] [rbp-80h]
  _DWORD v20[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  memset_0(v13, 0, 0x48uLL);
  v17 = -1;
  v6 = &v16;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v6 = -1082130432;
    v6 += 4;
  }
  v19 &= 0xFFFFFFF8;
  CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, a3, (struct CUACount *)v13);
  v9 = CountWithDefault;
  if ( CountWithDefault >= 0 )
  {
    if ( a3 )
    {
      v18 = 1;
      goto LABEL_10;
    }
    if ( !CountWithDefault )
    {
      v19 |= 4u;
LABEL_10:
      v20[0] = v14;
      v20[1] = CUACount::GetCount((__int64)v13, 1);
      v20[2] = v15;
      v9 = StringCchCopyW((char *)v21, 260LL, (char *)a2);
      if ( v9 >= 0 )
      {
        CUASession::RemoveValues((CUADBLog *)((char *)this + 1224), (const struct SNMaxEntry *)v20);
        v12[0] = this;
        v12[1] = a2;
        v9 = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
        if ( v9 >= 0 )
          CUADBLog::_SaveSession((WCHAR *)this);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v9;
}
