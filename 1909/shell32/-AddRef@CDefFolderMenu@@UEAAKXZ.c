/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ @ 0x1800CE460
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ @ 0x180119EB0 (-AddRef@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ @ 0x180119EC0 (-AddRef@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ @ 0x180119ED0 (-AddRef@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ @ 0x180119EE0 (-AddRef@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ @ 0x180119EF0 (-AddRef@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ @ 0x180119F00 (-AddRef@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ @ 0x180119F10 (-AddRef@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ @ 0x180119F20 (-AddRef@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ @ 0x180119F30 (-AddRef@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ @ 0x180119F40 (-AddRef@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ @ 0x180119F50 (-AddRef@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x180124440 (-AddRef@CShellFolderView@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
