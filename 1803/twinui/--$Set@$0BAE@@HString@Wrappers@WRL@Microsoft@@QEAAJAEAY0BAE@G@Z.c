/*
 * XREFs of ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z @ 0x1800B2A0C
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z @ 0x18005FEA0 (-GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x1803B71DC (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180010E70 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<260>(HSTRING *this, const WCHAR *a2)
{
  unsigned __int64 v3; // rax
  UINT32 v4; // r8d
  unsigned int v5; // ecx

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = -1;
  if ( v3 <= 0xFFFFFFFF )
    v4 = v3;
  v5 = v3 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v3 <= 0xFFFFFFFF )
    return (unsigned int)Microsoft::WRL::Wrappers::HString::Set(this, a2, v4);
  return v5;
}
