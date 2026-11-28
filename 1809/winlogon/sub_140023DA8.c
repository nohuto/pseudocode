/*
 * XREFs of sub_140023DA8 @ 0x140023DA8
 * Callers:
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058808 @ 0x140058808 (sub_140058808.c)
 *     sub_140058A6C @ 0x140058A6C (sub_140058A6C.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_14005DEB0 @ 0x14005DEB0 (sub_14005DEB0.c)
 *     sub_14005DFC0 @ 0x14005DFC0 (sub_14005DFC0.c)
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_14006D46C @ 0x14006D46C (sub_14006D46C.c)
 *     sub_1400715C8 @ 0x1400715C8 (sub_1400715C8.c)
 * Callees:
 *     sub_140023F0C @ 0x140023F0C (sub_140023F0C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140023DA8(PVOID Context)
{
  unsigned int v1; // edi
  DWORD LastError; // ebx
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // edi

  v1 = (unsigned int)Context;
  LastError = 0;
  if ( (unsigned int)sub_140023F0C(qword_1400AAC58) )
    v1 |= 0x14u;
  if ( !dword_1400AA220 || (v1 & 4) != 0 )
  {
    if ( qword_1400AA380 )
    {
      if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)pfns, (PVOID)v1, &pcbe) )
        return LastError;
      LastError = GetLastError();
      v3 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return LastError;
      }
      v4 = 37LL;
      v5 = LastError;
    }
    else
    {
      v6 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)pfns, (PVOID)v1, 0LL);
      v7 = v6;
      if ( v6 >= 0 )
        return LastError;
      LastError = RtlNtStatusToDosError(v6);
      v3 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x2000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        return LastError;
      }
      v4 = 36LL;
      v5 = v7;
    }
    sub_140055C28(v3[2], v4, &unk_14008AEF8, v5);
    return LastError;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x2000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 35LL, &unk_14008AEF8);
  }
  return 1271;
}
