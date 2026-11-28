/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x14003C788
 * Callers:
 *     ?IsUserOOBE@@YA_NXZ @ 0x14003B8F0 (-IsUserOOBE@@YA_NXZ.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v7; // ecx
  bool v8; // zf
  DWORD v10[6]; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+64h] [rbp+Ch]
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  v12 = HIDWORD(a1);
  v11 = 0;
  v10[0] = 4;
  ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, 0x10000012u, &v11, &v13, v10);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v11 == 4 )
    {
      if ( v13 <= 1 )
      {
        v7 = 0;
        v8 = v13 == 1;
LABEL_5:
        LOBYTE(v7) = v8;
        *a5 = v7;
        return 0;
      }
    }
    else if ( v10[0] == 4 && (unsigned __int16)(v13 - 48) <= 1u )
    {
      v7 = 0;
      v8 = (_WORD)v13 == 49;
      goto LABEL_5;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
