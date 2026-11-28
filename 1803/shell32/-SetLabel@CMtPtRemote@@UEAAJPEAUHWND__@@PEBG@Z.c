/*
 * XREFs of ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803FE4A0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803B3984 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtRemote::SetLabel(CMtPtRemote *this, HWND a2, const unsigned __int16 *a3)
{
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromReg", a3, 0);
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
  return 0LL;
}
