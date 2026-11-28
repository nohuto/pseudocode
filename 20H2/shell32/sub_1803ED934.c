/*
 * XREFs of sub_1803ED934 @ 0x1803ED934
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1803EBFDC @ 0x1803EBFDC (sub_1803EBFDC.c)
 *     sub_1803EC0B8 @ 0x1803EC0B8 (sub_1803EC0B8.c)
 *     sub_1803EDC60 @ 0x1803EDC60 (sub_1803EDC60.c)
 *     sub_1803EF5C0 @ 0x1803EF5C0 (sub_1803EF5C0.c)
 *     sub_1803EF660 @ 0x1803EF660 (sub_1803EF660.c)
 */

__int64 __fastcall sub_1803ED934(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  unsigned __int16 v9; // r8
  __int64 result; // rax
  void *v11; // [rsp+20h] [rbp-18h]

  sub_1803EF5C0(a1, 16922LL);
  v5 = sub_1803EDC60(*(unsigned int *)(a1 + 28), v4);
  v6 = *(_QWORD *)(a1 + 36) - 66LL;
  if ( *(_QWORD *)(a1 + 36) == 66LL )
    v6 = *(_QWORD *)(a1 + 44);
  if ( !v6 )
    goto LABEL_8;
  v7 = *(_QWORD *)(a1 + 36) - 65LL;
  if ( *(_QWORD *)(a1 + 36) == 65LL )
    v7 = *(_QWORD *)(a1 + 44);
  if ( v7 )
    v8 = *(_DWORD *)(a1 + 32) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v8 = *(_DWORD *)(a1 + 32) != 0 ? 17112 : 17105;
  LocalFree(*(HLOCAL *)(a1 + 216));
  result = sub_180019B04(
             qword_1806D7E00,
             (unsigned int)(v8 + v5),
             v9,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
             v11,
             (char *)(a1 + 216));
  if ( (int)result >= 0 )
  {
    sub_1803EF660(a1, a2[3], a2[4], 0, -1);
    if ( a2[7] )
      sub_1803EC0B8(a1);
    result = sub_1803EBFDC(a1, a2[8], (__int64)(a2 + 9));
  }
  *(_DWORD *)(a1 + 124) = 1;
  return result;
}
