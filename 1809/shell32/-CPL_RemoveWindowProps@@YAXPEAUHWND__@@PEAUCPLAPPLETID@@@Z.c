/*
 * XREFs of ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x180211A14
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPL_RemoveWindowProps(HWND hWnd, struct CPLAPPLETID *a2)
{
  if ( *((_DWORD *)a2 + 4) )
    RemovePropW(hWnd, L"CPLFlags");
  RemovePropW(hWnd, L"AppletName");
  RemovePropW(hWnd, L"CPLName");
}
