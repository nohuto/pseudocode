/*
 * XREFs of sub_180110010 @ 0x180110010
 * Callers:
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 * Callees:
 *     sub_1805689E0 @ 0x1805689E0 (sub_1805689E0.c)
 */

__int64 __fastcall sub_180110010(__int64 a1, void *a2, __int64 a3, int a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)a1 = 1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a3;
  *(_BYTE *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = a4;
  *(_WORD *)(a1 + 88) = 257;
  *(_BYTE *)(a1 + 90) = 0;
  if ( (GetSystemMetrics(4096) || GetSystemMetrics(8193)) && !(unsigned int)sub_1805689E0(v7, v6, v8) )
    *(_BYTE *)(a1 + 56) |= 8u;
  *(_QWORD *)(a1 + 40) = RegisterPowerSettingNotification(a2, &PowerSettingGuid, 0);
  *(_QWORD *)(a1 + 48) = RegisterPowerSettingNotification(a2, &GUID_SESSION_DISPLAY_STATUS, 0);
  return a1;
}
