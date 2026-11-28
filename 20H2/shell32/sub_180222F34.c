/*
 * XREFs of sub_180222F34 @ 0x180222F34
 * Callers:
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B208 @ 0x18055B208 (sub_18055B208.c)
 */

__int64 __fastcall sub_180222F34(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _QWORD v5[20]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v6[4]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR String[128]; // [rsp+D0h] [rbp-30h] BYREF

  *a2 = 0;
  GetWindowTextW(*(HWND *)(a1 + 16), String, 128);
  memset(v5, 0, sizeof(v5));
  *(_QWORD *)((char *)v5 + 4) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)((char *)&v5[1] + 4) = hInstance;
  *(_QWORD *)((char *)&v5[3] + 4) = String;
  HIDWORD(v5[7]) = 2;
  LODWORD(v5[9]) = 2;
  v5[8] = &unk_180628CE8;
  LODWORD(v5[0]) = 160;
  *(_QWORD *)((char *)&v5[5] + 4) = 28834LL;
  *(_QWORD *)((char *)&v5[6] + 4) = 28835LL;
  LODWORD(v5[3]) = 8;
  result = sub_18055B208(v5, v6, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v6[0] == 6 )
      *a2 = 1;
    if ( v6[0] == 1004 )
    {
      *a2 = 1;
      *(_DWORD *)(a1 + 92) = 1;
    }
  }
  return result;
}
