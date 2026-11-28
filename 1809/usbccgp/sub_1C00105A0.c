/*
 * XREFs of sub_1C00105A0 @ 0x1C00105A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 */

PDEVICE_OBJECT __fastcall sub_1C00105A0(__int64 a1, _DWORD *a2)
{
  int v2; // r8d
  PDEVICE_OBJECT result; // rax
  int v4; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 112);
  *a2 = v2;
  result = off_1C001A000;
  if ( *((_WORD *)off_1C001A000 + 36) )
  {
    v4 = v2;
    return (PDEVICE_OBJECT)sub_1C0005870(
                             *(_QWORD *)(a1 + 392),
                             5u,
                             3u,
                             0x4Du,
                             (__int64)&unk_1C00154B8,
                             *(_QWORD *)(a1 + 224),
                             v4);
  }
  return result;
}
