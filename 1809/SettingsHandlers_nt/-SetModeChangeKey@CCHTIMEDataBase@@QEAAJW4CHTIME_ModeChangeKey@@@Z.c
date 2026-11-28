/*
 * XREFs of ?SetModeChangeKey@CCHTIMEDataBase@@QEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x180167744
 * Callers:
 *     ?SetSelectedIndex@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BB70 (-SetSelectedIndex@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18016D3D8 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

int __fastcall CCHTIMEDataBase::SetModeChangeKey(_DWORD *a1, unsigned int a2)
{
  int result; // eax
  const unsigned __int16 *v5; // rax
  __int64 v6; // rax

  result = 0;
  if ( a2 != a1[6] )
  {
    if ( a2 <= 3 )
    {
      v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 72LL))(a1);
      result = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v5, a2);
      if ( result >= 0 )
      {
        v6 = *(_QWORD *)a1;
        a1[6] = a2;
        return (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(v6 + 8))(a1, a2);
      }
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
