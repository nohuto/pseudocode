/*
 * XREFs of ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801BC3E0
 * Callers:
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x180058F30 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802C58C4 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C1854 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801BB6F8 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CAppPathReader::WantsUrlForCacheFile(LPCWCH *this, int a2)
{
  unsigned int v4; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0;
  if ( CAppPathReader::DoesValueExist((HKEY *)this, L"UseURL") )
  {
    if ( a2 )
    {
      return 1;
    }
    else if ( (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, String2) )
    {
      LOBYTE(v4) = CompareStringOrdinal(this[4], -1, String2, -1, 1) == 2;
    }
  }
  return v4;
}
