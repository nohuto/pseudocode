/*
 * XREFs of ?_WritePersistentACLs@CFSTransfer@@AEAAJPEAXPEBEK@Z @ 0x1804290FC
 * Callers:
 *     ?_CopySecurityInformation@CFSTransfer@@AEAAJXZ @ 0x180424D0C (-_CopySecurityInformation@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_WritePersistentACLs(CFSTransfer *this, void *a2, unsigned __int8 *a3)
{
  __int16 v3; // r9
  SECURITY_INFORMATION v6; // esi
  NTSTATUS v7; // eax
  signed int v8; // eax
  signed int v9; // ebx
  NTSTATUS v10; // eax
  signed int v11; // eax

  v3 = *((_WORD *)a3 + 1);
  v6 = v3 & 4 | 0xB;
  if ( (v3 & 0x10) == 0 )
    v6 = *((_WORD *)a3 + 1) & 4 | 3;
  if ( (v3 & 0x400) != 0 )
  {
    v3 |= 0x100u;
    *((_WORD *)a3 + 1) = v3;
  }
  if ( (v3 & 0x800) != 0 )
    *((_WORD *)a3 + 1) = v3 | 0x200;
  v7 = NtSetSecurityObject(a2, v6, a3);
  v8 = RtlNtStatusToDosError(v7);
  v9 = v8;
  if ( v8 > 0 )
    v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v9 < 0 )
  {
    if ( (v6 & 8) != 0 )
      NtSetSecurityObject(a2, 8u, a3);
    if ( (v6 & 4) != 0 )
    {
      v10 = NtSetSecurityObject(a2, 4u, a3);
      v11 = RtlNtStatusToDosError(v10);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
    }
    NtSetSecurityObject(a2, 3u, a3);
  }
  return (unsigned int)v9;
}
