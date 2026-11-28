/*
 * XREFs of Internal_EnumTimeFormats @ 0x18003FD50
 * Callers:
 *     EnumTimeFormatsEx @ 0x18003FE10 (EnumTimeFormatsEx.c)
 *     EnumTimeFormatsW @ 0x1800C7B60 (EnumTimeFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumTimeFormats(
        __int64 (__fastcall *a1)(_QWORD),
        _QWORD *a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6)
{
  int v8; // ecx
  __int64 v9; // rdx
  DWORD v11; // ecx

  if ( !a2 || !a1 )
  {
    v11 = 87;
    goto LABEL_9;
  }
  if ( (a3 & 0xBFFFFFFD) != 0 )
  {
    v11 = 1004;
LABEL_9:
    SetLastError_0(v11);
    return 0LL;
  }
  v8 = a3 & 2;
  v9 = 0LL;
  if ( !v8 )
    v9 = a3;
  return EnumDateTime(a1, v9, v8 != 0 ? 280LL : 88LL, 0, v8 != 0 ? 638LL : 476LL, a2, 0, 0, a4, 0, a5, a6);
}
