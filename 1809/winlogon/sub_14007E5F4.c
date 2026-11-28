/*
 * XREFs of sub_14007E5F4 @ 0x14007E5F4
 * Callers:
 *     sub_14006AA5C @ 0x14006AA5C (sub_14006AA5C.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14007DCEC @ 0x14007DCEC (sub_14007DCEC.c)
 *     sub_14007E1A4 @ 0x14007E1A4 (sub_14007E1A4.c)
 *     sub_14007E448 @ 0x14007E448 (sub_14007E448.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

void __fastcall sub_14007E5F4(_DWORD *a1, int *a2)
{
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  HKEY v6; // rcx
  int v7; // eax
  int v8; // ecx
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  int v11; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  if ( !qword_1400AB520 )
    sub_140080E0C();
  if ( dword_1400AB500 )
  {
    if ( (unsigned int)sub_14007DCEC((unsigned int *)a2) )
    {
      v4 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 24;
LABEL_18:
      sub_140055C28(v4[2], v5, (__int64)&unk_140097120, *a2);
LABEL_19:
      *a1 = 1;
      goto LABEL_24;
    }
    *a1 = 0;
  }
  else
  {
    if ( !dword_1400AB514 )
      goto LABEL_24;
    if ( (unsigned int)sub_14007DCEC((unsigned int *)a2) )
    {
      v4 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_19;
      }
      v5 = 25;
      goto LABEL_18;
    }
    v11 = 0;
    v7 = sub_14007E448(v6, &v11);
    v8 = 0;
    if ( !v7 )
      v8 = v11;
    *a1 = v8;
  }
  *a2 = 1;
LABEL_24:
  if ( !*a1 )
  {
    if ( (unsigned int)sub_14007E1A4() )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x1Au, (__int64)&unk_140097120);
      }
      *a1 = 1;
      *a2 = 1;
    }
    if ( !*a1 && Handle )
    {
      v9 = NtSetEvent(Handle, 0LL);
      if ( v9 < 0
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Bu, (__int64)&unk_140097120, v9);
      }
      v10 = NtClose(Handle);
      if ( v10 < 0
        && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x1Cu, (__int64)&unk_140097120, v10);
      }
      Handle = 0LL;
    }
  }
}
