/*
 * XREFs of sub_1C0007070 @ 0x1C0007070
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0021E30 @ 0x1C0021E30 (sub_1C0021E30.c)
 */

PDEVICE_OBJECT __fastcall sub_1C0007070(__int64 a1)
{
  __int64 v2; // rcx
  PDEVICE_OBJECT result; // rax
  int v4; // edx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 224);
  v5 = 0;
  result = (PDEVICE_OBJECT)sub_1C0021E30(v2, L"AllowIdleIrpInD3", &v5, 4LL, &v6, 0LL, 0);
  if ( (int)result >= 0 && v6 == 4 && v5 )
  {
    *(_BYTE *)(a1 + 302) = 1;
    result = off_1C001A000;
    if ( *((_WORD *)off_1C001A000 + 36) )
    {
      LOBYTE(v4) = 5;
      return (PDEVICE_OBJECT)sub_1C00055E0(*(_QWORD *)(a1 + 392), v4, 1, 61, (__int64)&unk_1C0015298);
    }
  }
  return result;
}
