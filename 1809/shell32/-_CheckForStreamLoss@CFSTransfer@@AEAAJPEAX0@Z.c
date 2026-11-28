/*
 * XREFs of ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804248C8
 * Callers:
 *     ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x18042691C (-_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C61C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z @ 0x180423BE0 (-SubStreamFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJ@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x1804259F4 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z @ 0x180427864 (-_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z.c)
 *     ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x1804285CC (-_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::_CheckForStreamLoss(struct IShellItem **this, void *a2, void *a3)
{
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // r8
  unsigned __int8 *v8; // rbx
  unsigned int v9; // r14d
  unsigned __int8 *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned int v15; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int8 *v16; // [rsp+28h] [rbp-130h] BYREF
  unsigned __int16 v17[128]; // [rsp+30h] [rbp-128h] BYREF

  CFSTransfer::_EnsureVolumeAttributes((CFSTransfer *)this);
  v5 = 0;
  if ( ((_DWORD)this[15] & 0x40000) != 0 && (*((_DWORD *)this + 31) & 0x40000) == 0 )
  {
    v16 = 0LL;
    v6 = _RetrieveStreamNames(a2, &v16, &v15);
    v8 = v16;
    v5 = v6;
    if ( v6 < 0 )
    {
      if ( v6 == -2147024637 )
      {
        v5 = 0;
      }
      else if ( v6 == -2147024895 )
      {
LABEL_15:
        v5 = CFSTransfer::SubStreamFailure((CFSTransfer *)(this + 2), this[26], 0LL, 0x8027002D);
      }
    }
    else
    {
      v9 = 0;
      v10 = v16;
      while ( v10 )
      {
        if ( (unsigned int)_IsSubStreamWarningRequired((const unsigned __int16 *)v10 + 12, v17, v7) )
          goto LABEL_15;
        if ( *(_DWORD *)v10 )
        {
          v9 += *(_DWORD *)v10;
          if ( v9 > (unsigned __int64)v15 - 32 )
            MicrosoftTelemetryAssertTriggeredNoArgs(v12, v11, v7, v13);
          v10 = &v8[v9];
        }
        else
        {
          v10 = 0LL;
        }
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(v8);
  }
  return v5;
}
