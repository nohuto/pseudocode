/*
 * XREFs of sub_180397E80 @ 0x180397E80
 * Callers:
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18038FDD0 @ 0x18038FDD0 (sub_18038FDD0.c)
 *     sub_180392DC8 @ 0x180392DC8 (sub_180392DC8.c)
 */

__int64 __fastcall sub_180397E80(__int64 a1, _OWORD *a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64))
{
  IID *v6; // rax
  IID *v7; // rbx
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx

  v6 = (IID *)sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)&v6[1].Data1 = 0LL;
    *(_QWORD *)v6[1].Data4 = 0LL;
    *v6 = stru_180602260;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180392DC8((__int64)v7, a2, a3, *(const WCHAR **)(a1 + 1104));
    if ( (v8 & 0x80000000) != 0 )
    {
      v9 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_17;
      v10 = 158;
    }
    else
    {
      if ( (unsigned int)SHCORE_162(sub_180399320, v7, 0LL, 0LL, 0LL, 0LL, 0) )
        return v8;
      v8 = sub_180036360();
      v9 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      {
LABEL_17:
        sub_18038FDD0(v7);
        return v8;
      }
      v10 = 157;
    }
    sub_1801D9B68(v9[12], v10, (__int64)&unk_180638AE0, v8);
    goto LABEL_17;
  }
  v8 = -2147024882;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x9Fu, (__int64)&unk_180638AE0, -2147024882);
  return v8;
}
