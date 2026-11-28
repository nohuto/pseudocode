/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800DB050
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x1800E05F0 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180387D50 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180387F10 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18007080C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C1F50 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     LoadIconWithScaleDown @ 0x1800C2594 (LoadIconWithScaleDown.c)
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800DB270 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewControl::_UpdateIcon(IUnknown **this)
{
  HRESULT v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int cy; // [rsp+30h] [rbp-30h] BYREF
  HWND v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  HICON phico; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+54h] [rbp-Ch] BYREF

  v2 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v10, &v11);
    if ( v2 < 0 )
    {
LABEL_9:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)v2;
    }
    v3 = 63001;
    if ( v10 )
    {
      if ( v10 <= 2 )
        goto LABEL_19;
      if ( v10 == 4 )
      {
        v3 = 62998;
        goto LABEL_7;
      }
      if ( v10 == 3 )
      {
        v3 = 63000;
      }
      else
      {
        if ( v10 == 5 )
          goto LABEL_19;
        if ( v10 != 6 )
        {
          if ( v10 != 7 )
          {
            if ( v10 == 8 )
              v3 = 63011;
            goto LABEL_7;
          }
LABEL_19:
          if ( v11 != 256 )
          {
            if ( v11 < 96 )
              v3 = (v11 < 48) + 63009;
            else
              v3 = 63008;
          }
          goto LABEL_7;
        }
        v3 = 62999;
      }
    }
LABEL_7:
    *((_DWORD *)this + 68) = v3;
    DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v7);
    SHLogicalToPhysicalDPIMetric(v7, 0x31u, &cy);
    v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)v3, cy, cy, &phico);
    if ( v2 >= 0 )
      DUI_SetDescendentElementIcon(this, v4, phico);
    goto LABEL_9;
  }
  return (unsigned int)v2;
}
