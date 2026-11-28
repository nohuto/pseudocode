/*
 * XREFs of NtfsReleaseQuotaControlIfOwned @ 0x1C014D130
 * Callers:
 *     TxfExtendTopsStream @ 0x1C0055C2C (TxfExtendTopsStream.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsRemoveDataAttributes @ 0x1C00FBCCC (NtfsRemoveDataAttributes.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     TxfCreateBackupAttr @ 0x1C022DBD0 (TxfCreateBackupAttr.c)
 * Callees:
 *     NtfsReleaseQuotaControl @ 0x1C02122CC (NtfsReleaseQuotaControl.c)
 */

__int64 __fastcall NtfsReleaseQuotaControlIfOwned(__int64 a1)
{
  __int64 result; // rax
  _WORD *v2; // rbx
  int v4; // esi
  _WORD *v5; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v2 = *(_WORD **)(a1 + 32);
  if ( v2 )
  {
    result = *(unsigned __int16 *)(a1 + 26);
    if ( (_WORD)result == 1 )
    {
      if ( *v2 == 1805 )
      {
        result = NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 32));
        *(_WORD *)(a1 + 26) = 0;
        *(_QWORD *)(a1 + 32) = 0LL;
      }
    }
    else
    {
      v4 = (unsigned __int16)result;
      do
      {
        v5 = *(_WORD **)v2;
        if ( *(_QWORD *)v2 )
        {
          if ( *v5 == 1805 )
          {
            result = NtfsReleaseQuotaControl(a1, v5);
            *(_QWORD *)v2 = 0LL;
          }
        }
        v2 += 4;
        --v4;
      }
      while ( v4 );
    }
  }
  return result;
}
