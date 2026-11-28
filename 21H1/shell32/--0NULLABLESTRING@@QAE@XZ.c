/*
 * XREFs of ??0NULLABLESTRING@@QAE@XZ @ 0x699239F0
 * Callers:
 *     ?ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954821 (-ShellExecuteNormal@@YGKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     ??0CInstClassFactory@@QAE@ABU_GUID@@@Z @ 0x69A1D49C (--0CInstClassFactory@@QAE@ABU_GUID@@@Z.c)
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z @ 0x69C2867D (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QAEXPAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     <none>
 */

NULLABLESTRING *__thiscall NULLABLESTRING::NULLABLESTRING(NULLABLESTRING *this)
{
  *(_DWORD *)this = 0;
  return this;
}
