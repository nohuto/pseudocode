/*
 * XREFs of sub_1400759F0 @ 0x1400759F0
 * Callers:
 *     sub_1400745B4 @ 0x1400745B4 (sub_1400745B4.c)
 *     sub_140076100 @ 0x140076100 (sub_140076100.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005EC98 @ 0x14005EC98 (sub_14005EC98.c)
 *     sub_1400763E0 @ 0x1400763E0 (sub_1400763E0.c)
 *     sub_14007B51C @ 0x14007B51C (sub_14007B51C.c)
 */

int __fastcall sub_1400759F0(__int64 a1, void *a2)
{
  _UNKNOWN **v4; // rcx
  int v5; // eax
  unsigned __int16 v6; // dx
  int result; // eax
  DWORD LastError; // eax

  v4 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x2Du, (__int64)&unk_140095698);
    v4 = (_UNKNOWN **)off_1400A5178;
  }
  if ( !*(_DWORD *)a1 )
  {
    v5 = -2147024875;
LABEL_10:
    if ( v4 != &off_1400A5178 && (*((_DWORD *)v4 + 7) & 0x1000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
    {
      v6 = 47;
LABEL_19:
      sub_140055C28((__int64)v4[2], v6, (__int64)&unk_140095698, v5);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 4) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 32LL))(
           *(_QWORD *)(a1 + 128),
           *(_QWORD *)(a1 + 120));
    if ( v5 )
    {
      v4 = (_UNKNOWN **)off_1400A5178;
      goto LABEL_10;
    }
  }
  v5 = sub_14007B51C(a1);
  if ( v5 )
  {
    v4 = (_UNKNOWN **)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v6 = 46;
      goto LABEL_19;
    }
  }
LABEL_20:
  sub_14005EC98(a1);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x30u, (__int64)&unk_140095698);
  }
  sub_1400763E0(&stru_140091300, a2);
  result = ExitWindowsEx(0x16u, 0x20013u);
  if ( !result )
  {
    result = (int)off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      return sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x31u, (__int64)&unk_140095698, LastError);
    }
  }
  return result;
}
