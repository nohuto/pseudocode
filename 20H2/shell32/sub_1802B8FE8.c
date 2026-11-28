/*
 * XREFs of sub_1802B8FE8 @ 0x1802B8FE8
 * Callers:
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 *     sub_18049A454 @ 0x18049A454 (sub_18049A454.c)
 * Callees:
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 */

__int64 __fastcall sub_1802B8FE8(_DWORD *a1, const WCHAR *a2)
{
  signed int LastError; // eax
  bool v4; // sf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(v6) = 0;
  if ( (*a1 & 0x800) == 0 )
    goto LABEL_6;
  LODWORD(v6) = sub_18022DACC(a2, (_DWORD *)&v6 + 1);
  if ( (_DWORD)v6 == -1 )
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
      v4 = 1;
    if ( v4 )
    {
LABEL_6:
      LODWORD(v6) = a1[8];
      HIDWORD(v6) = a1[7];
    }
  }
  return v6;
}
