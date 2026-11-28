/*
 * XREFs of ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800A1DC0
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A0DA0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetWindow@CMenuBand@@WFA@EAAJPEAPEAUHWND__@@@Z @ 0x1800F9470 (-GetWindow@CMenuBand@@WFA@EAAJPEAPEAUHWND__@@@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180497ABC (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::GetWindow(CMenuBand *this, HWND *a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 23);
  if ( v2 || (v2 = *((_QWORD *)this + 24)) != 0 )
  {
    *a2 = *(HWND *)(v2 + 16);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
