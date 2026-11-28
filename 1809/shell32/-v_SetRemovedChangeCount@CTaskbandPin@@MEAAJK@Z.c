/*
 * XREFs of ?v_SetRemovedChangeCount@CTaskbandPin@@MEAAJK@Z @ 0x1803745D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall CTaskbandPin::v_SetRemovedChangeCount(CTaskbandPin *this, int a2)
{
  __int64 result; // rax
  BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v3 = a2;
  result = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"FavoritesRemovedChanges",
             4u,
             v3,
             4u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
