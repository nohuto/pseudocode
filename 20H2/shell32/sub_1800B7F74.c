/*
 * XREFs of sub_1800B7F74 @ 0x1800B7F74
 * Callers:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_18003B620 @ 0x18003B620 (sub_18003B620.c)
 * Callees:
 *     sub_1800367CC @ 0x1800367CC (sub_1800367CC.c)
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

void __fastcall sub_1800B7F74(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  _DWORD v6[136]; // [rsp+20h] [rbp-238h] BYREF

  v2 = *(int *)(a2 + 16);
  if ( (unsigned int)v2 > 0xB4 || (byte_1805FB746[8 * v2] & 1) == 0 )
    LODWORD(v2) = -1;
  if ( (_DWORD)v2 != -1 )
  {
    memset(v6, 0, sizeof(v6));
    if ( (int)sub_180036C10(v2, (__int64)v6) >= 0 )
    {
      v5 = sub_1800367CC(
             (__int64 (__fastcall *)(__int64, WCHAR *))sub_18008F770,
             *(_QWORD *)(a1 + 56),
             (const WCHAR *)&v6[6]);
      if ( v5 )
      {
        *(_QWORD *)(a2 + 8) = v5;
        *(_DWORD *)(a2 + 16) = v6[5];
      }
    }
  }
}
