/*
 * XREFs of ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801BCE8C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z @ 0x1801BCAB0 (-WowCreateProcess@CShellExecute@@UEAAJPEBGH0@Z.c)
 * Callees:
 *     ?_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z @ 0x1801BCE3C (-_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z.c)
 */

_BOOL8 __fastcall CShellExecute::_ReportHinst(CShellExecute *this, HINSTANCE a2)
{
  int v2; // eax
  __int64 v3; // r10

  if ( (unsigned __int64)a2 - 1 > 0x1F )
  {
    *((_QWORD *)this + 19) = a2;
    return 0LL;
  }
  else
  {
    v2 = CShellExecute::_MapHINSTToWin32Err(this, a2);
    *(_DWORD *)(v3 + 160) = v2;
    *(_DWORD *)(v3 + 200) = v2 != 0;
    return v2 != 0;
  }
}
