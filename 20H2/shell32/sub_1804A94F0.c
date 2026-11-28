/*
 * XREFs of sub_1804A94F0 @ 0x1804A94F0
 * Callers:
 *     sub_180471480 @ 0x180471480 (sub_180471480.c)
 *     sub_1804A93B4 @ 0x1804A93B4 (sub_1804A93B4.c)
 *     sub_1804A9454 @ 0x1804A9454 (sub_1804A9454.c)
 * Callees:
 *     sub_1804A9384 @ 0x1804A9384 (sub_1804A9384.c)
 *     sub_1804A9484 @ 0x1804A9484 (sub_1804A9484.c)
 */

void __fastcall sub_1804A94F0(int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  ULONGLONG v4; // r8
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = a1[2] + 16LL * *a1;
  v3 = *((int *)&unk_180647180 + 3 * v2 + 2);
  v6 = *(_QWORD *)((char *)&unk_180647180 + 12 * v2);
  if ( (_DWORD)v6 != 14 )
  {
    v4 = 0LL;
    if ( HIDWORD(v6) )
    {
      if ( HIDWORD(v6) == 1 )
      {
        v5 = (__int64)(a1 + 10);
      }
      else
      {
        if ( HIDWORD(v6) != 2 )
          goto LABEL_9;
        v5 = (__int64)(a1 + 16);
      }
    }
    else
    {
      v5 = (__int64)(a1 + 4);
    }
    v4 = sub_1804A9384(v5);
LABEL_9:
    if ( v4 >= 9 * v3 / 0xAuLL )
      sub_1804A9484((__int64)a1, v6);
  }
}
