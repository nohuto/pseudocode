/*
 * XREFs of USBPORT_GetHcFlavor_FromACPI @ 0x1C00329A4
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001A404 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C001AE5C (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor_FromACPI(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v4; // rcx
  size_t v5; // rsi
  const char *v6; // rdi
  size_t v7; // rbx
  int v8; // eax
  SIZE_T v10; // [rsp+20h] [rbp-28h]
  size_t v11; // [rsp+30h] [rbp-18h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(unsigned __int16 *)(a2 + 10);
  v6 = (const char *)(a2 + *(unsigned __int16 *)(a2 + 8));
  v7 = 11LL;
  if ( (_WORD)v5 == 11 )
  {
    if ( !strncmp("NVD_USBEHCI", v6, 0xBuLL) )
      goto LABEL_7;
  }
  else
  {
    v7 = v5;
  }
  if ( (_DWORD)v5 == 8 )
  {
    if ( !strncmp("NVDA0003", v6, v7) )
    {
LABEL_7:
      v12 = 4000;
      goto LABEL_13;
    }
    if ( !strncmp("NVDA0103", v6, v7) )
    {
      v12 = 4001;
      goto LABEL_13;
    }
  }
  if ( (_DWORD)v5 != 7 || (v8 = strncmp("PNP0FFC", v6, v7), v12 = 5001, v8) )
    v12 = 1000;
LABEL_13:
  LODWORD(v11) = 4;
  LODWORD(v10) = 18;
  USBPORT_GetRegistryKeyValueForPdo(v4, *(_DEVICE_OBJECT **)(v2 + 1024), 1, (const WCHAR *)L"HcFlavor", v10, &v12, v11);
  return v12;
}
