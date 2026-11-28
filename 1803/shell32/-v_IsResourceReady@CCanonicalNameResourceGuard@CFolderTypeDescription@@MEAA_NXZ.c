/*
 * XREFs of ?v_IsResourceReady@CCanonicalNameResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180073EE0
 * Callers:
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800733E0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFolderTypeDescription::CCanonicalNameResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CCanonicalNameResourceGuard *this)
{
  return *(_WORD *)(*((_QWORD *)this + 2) + 96LL) != 0;
}
