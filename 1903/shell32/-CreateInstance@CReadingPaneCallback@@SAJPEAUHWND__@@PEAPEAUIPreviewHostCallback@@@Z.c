/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180019DDC
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180019A40 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180019EA0 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::CreateInstance(HWND a1, struct IPreviewHostCallback **a2)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = DirectUI::HAllocAndZero((DirectUI *)0x28, (unsigned __int64)a2);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 0LL;
    *v4 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
    v4[1] = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 6) = 1;
    v4[4] = a1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_18056AD68, &GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, (void **)a2);
    CReadingPaneCallback::Release((CReadingPaneCallback *)v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v6;
}
