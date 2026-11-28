/*
 * XREFs of sub_180395E44 @ 0x180395E44
 * Callers:
 *     sub_18039637C @ 0x18039637C (sub_18039637C.c)
 * Callees:
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 */

__int64 __fastcall sub_180395E44(__int64 a1)
{
  HRESULT v1; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 v4; // dx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1120)
    || (v1 = SHGetKnownFolderPath_0(&stru_1805FEB98, 0x1000u, 0LL, (PWSTR *)(a1 + 1120)), v1 >= 0) )
  {
    if ( !*(_QWORD *)(a1 + 1128) )
    {
      v1 = SHGetKnownFolderPath_0(&stru_1805FCEC8, 0x1000u, 0LL, (PWSTR *)(a1 + 1128));
      if ( v1 < 0 )
      {
        v3 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        {
          v4 = 197;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v3 = off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    {
      v4 = 196;
LABEL_11:
      sub_1801D9B68(v3[12], v4, (__int64)&unk_180638AE0, v1);
    }
  }
  return (unsigned int)v1;
}
