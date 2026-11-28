/*
 * XREFs of sub_18046CD98 @ 0x18046CD98
 * Callers:
 *     sub_18046CC08 @ 0x18046CC08 (sub_18046CC08.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180469F84 @ 0x180469F84 (sub_180469F84.c)
 *     sub_18046F20C @ 0x18046F20C (sub_18046F20C.c)
 */

void __fastcall sub_18046CD98(__int64 a1)
{
  _UNKNOWN **v2; // rcx
  char v3; // al
  __int64 v4; // rbx

  v2 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x54u, (__int64)&unk_180645C90);
    v2 = (_UNKNOWN **)off_1806D3008;
  }
  v3 = *(_BYTE *)(a1 + 45);
  if ( !v3 )
  {
LABEL_19:
    sub_180062B8C(a1 + 88);
    v2 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_20;
  }
  while ( *(_QWORD *)(a1 + 96) )
  {
    v4 = **(_QWORD **)(a1 + 88);
    sub_180469F84((_QWORD *)(a1 + 88), 0LL);
    if ( (_DWORD)v4 )
    {
      if ( (_DWORD)v4 == 1 )
      {
        v2 = (_UNKNOWN **)off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        {
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x59u, (__int64)&unk_180645C90, SHIDWORD(v4));
          v2 = (_UNKNOWN **)off_1806D3008;
        }
        if ( !*(_BYTE *)(a1 + 44) )
          goto LABEL_17;
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72), HIDWORD(v4));
      }
      else if ( (_DWORD)v4 == 2 )
      {
        *(_BYTE *)(a1 + 45) = 0;
      }
    }
    else
    {
      sub_18046F20C(a1, HIDWORD(v4));
    }
    v2 = (_UNKNOWN **)off_1806D3008;
LABEL_17:
    v3 = *(_BYTE *)(a1 + 45);
    if ( !v3 )
      break;
  }
  if ( !v3 )
    goto LABEL_19;
LABEL_20:
  if ( v2 != &off_1806D3008 && (*((_BYTE *)v2 + 28) & 8) != 0 )
    sub_1801D9B3C((__int64)v2[2], 0x55u, (__int64)&unk_180645C90);
}
