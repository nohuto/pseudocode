/*
 * XREFs of ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1801296D8
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x18012B250 (-GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x18041C0A4 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set<260>(
        Microsoft::WRL::Wrappers::HString *this,
        wchar_t (*strRef)[260])
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( (*strRef)[v2] );
  if ( v2 > 0xFFFFFFFF )
    return -2147024362;
  else
    return Microsoft::WRL::Wrappers::HString::Set(this, (const wchar_t *)strRef, v2);
}
