/*
 * XREFs of ?GetRuntimeClassName@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C16E0
 * Callers:
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D11C0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D11D0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D11E0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D11F0 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1200 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetRuntimeClassName(
        CContactPostActivatedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, a2);
}
