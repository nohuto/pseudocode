/*
 * XREFs of ??1?$com_ptr@UIObjectWithSite@@@winrt@@QAE@XZ @ 0x69983C7B
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 * Callees:
 *     <none>
 */

int __thiscall winrt::com_ptr<IObjectWithSite>::~com_ptr<IObjectWithSite>(_DWORD *this)
{
  int result; // eax

  if ( *this )
    return winrt::com_ptr<IObjectWithSite>::unconditional_release_ref();
  return result;
}
