/*
 * XREFs of sub_14005C680 @ 0x14005C680
 * Callers:
 *     <none>
 * Callees:
 *     sub_14001216C @ 0x14001216C (sub_14001216C.c)
 *     sub_14001B834 @ 0x14001B834 (sub_14001B834.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_14005C680(__int64 a1)
{
  __int64 *v1; // rbx

  v1 = *(__int64 **)(a1 + 8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x8Fu, (__int64)&unk_14008AE40);
  }
  if ( (unsigned int)sub_14001216C(*v1, (const WCHAR *)L"RestartLogonUI", 1u) )
    sub_14001B834();
  *(_DWORD *)(v1[2] + 224) = 0;
  return 0LL;
}
