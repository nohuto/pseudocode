/*
 * XREFs of sub_180454F08 @ 0x180454F08
 * Callers:
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800B465C @ 0x1800B465C (sub_1800B465C.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_1800FCDAC @ 0x1800FCDAC (sub_1800FCDAC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_OnDeviceChange_0 @ 0x1801C926C (SHELL32_CDBurn_OnDeviceChange_0.c)
 */

void __fastcall sub_180454F08(const WCHAR *dwItem1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  LONG v6; // ecx

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(dwItem1);
  sub_1800B465C(v2 + 7);
  if ( !sub_1800FB2E4((__int64)dwItem1) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    (*(void (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)(v4 + 1176) + 24LL))(v4 + 1176, 0LL, dwItem1);
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint(v3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( !sub_1800FCDAC(dwItem1, 0) )
  {
    if ( sub_1800FB2E4((__int64)dwItem1) )
    {
      SHELL32_CDBurn_OnDeviceChange_0(0LL, dwItem1);
      v6 = 128;
    }
    else
    {
      v6 = 0x2000;
    }
    SHChangeNotify(v6, 5u, dwItem1, 0LL);
    SHELL32_CloseAutoplayPrompt_0((__int64)dwItem1);
  }
}
