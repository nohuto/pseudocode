/*
 * XREFs of sub_180284A60 @ 0x180284A60
 * Callers:
 *     sub_180285B40 @ 0x180285B40 (sub_180285B40.c)
 * Callees:
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 */

LSTATUS __fastcall sub_180284A60(__int64 a1, HKEY a2)
{
  if ( sub_18003CB20(a1, (DWORD)a2, 0, (_QWORD *)a1) >= 0 )
    return RegCreateKeyExW(a2, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, (PHKEY)(a1 + 8), 0LL);
  else
    return 8;
}
