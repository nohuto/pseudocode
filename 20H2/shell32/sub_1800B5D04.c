/*
 * XREFs of sub_1800B5D04 @ 0x1800B5D04
 * Callers:
 *     sub_1800B5CD0 @ 0x1800B5CD0 (sub_1800B5CD0.c)
 *     sub_18010D050 @ 0x18010D050 (sub_18010D050.c)
 *     sub_1801274C0 @ 0x1801274C0 (sub_1801274C0.c)
 *     sub_1801C61C0 @ 0x1801C61C0 (sub_1801C61C0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B5D04(__int64 a1)
{
  __int64 (__fastcall **v1)(); // rax
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  v1 = &off_180591490;
  *(_QWORD *)a1 = &off_180591490;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_DWORD *)v2 = 0;
    LODWORD(v1) = EtwEventUnregister(v3);
  }
  return (int)v1;
}
