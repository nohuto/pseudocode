/*
 * XREFs of sub_18034B420 @ 0x18034B420
 * Callers:
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18034B57C @ 0x18034B57C (sub_18034B57C.c)
 */

__int64 __fastcall sub_18034B420(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  __int128 v8; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int v16; // eax
  __int128 v17; // xmm0
  __int64 result; // rax
  _OWORD v19[10]; // [rsp+40h] [rbp-248h] BYREF
  int v20; // [rsp+E0h] [rbp-1A8h]
  wchar_t v21; // [rsp+E4h] [rbp-1A4h]
  _BYTE v22[354]; // [rsp+E6h] [rbp-1A2h] BYREF

  v8 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v11 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[1] = v8;
  v12 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[2] = v11;
  v13 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[3] = v12;
  v14 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\EventHandlers\\";
  v19[4] = v13;
  v15 = *(_OWORD *)L"er\\AutoplayHandlers\\EventHandlers\\";
  v19[5] = v14;
  v19[6] = v15;
  v19[7] = *(_OWORD *)L"layHandlers\\EventHandlers\\";
  v16 = *(_DWORD *)L"s\\";
  v17 = *(_OWORD *)L"tHandlers\\";
  v19[8] = *(_OWORD *)L"ers\\EventHandlers\\";
  v19[9] = v17;
  v20 = v16;
  v21 = aSoftwareMicros_144[82];
  memset(v22, 0, sizeof(v22));
  result = sub_18007B840(v19, 260LL, a2);
  if ( (int)result >= 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _OWORD *, __int64, int, int, __int64, __int64))sub_18034B57C)(
      -2147483647LL,
      a1,
      v19,
      a3,
      a4,
      a5,
      a6,
      a2);
    return ((__int64 (__fastcall *)(__int64, __int64, _OWORD *, __int64, int, int, __int64, __int64))sub_18034B57C)(
             -2147483646LL,
             a1,
             v19,
             a3,
             a4,
             a5,
             a6,
             a2);
  }
  return result;
}
