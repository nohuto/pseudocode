/*
 * XREFs of ?IsRunning@Accommodation@@QEAAHXZ @ 0x180224134
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180224F94 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180223F6C (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 *     ?IsOn@SystemSettings@@SAHAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z @ 0x18022743C (-IsOn@SystemSettings@@SAHAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@I@Z.c)
 */

__int64 __fastcall Accommodation::IsRunning(const wchar_t **this)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  const unsigned __int16 *v4; // rcx
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !wcscmp_0(this[5], L"SystemSetting") )
  {
    v3 = _wtoi(this[3]);
    if ( v3 < 0x16 )
      return (unsigned int)SystemSettings::IsOn(this, v3);
  }
  else
  {
    v4 = this[7];
    if ( !*((_DWORD *)v4 - 4) )
      return 0LL;
    if ( (unsigned int)Accommodation::FindProcess(v4, &hObject) )
    {
      CloseHandle(hObject);
      return 1;
    }
  }
  return v2;
}
