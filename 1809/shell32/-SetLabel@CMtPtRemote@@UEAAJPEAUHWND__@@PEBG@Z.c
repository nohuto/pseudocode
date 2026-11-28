/*
 * XREFs of ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18046D880
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x18041DF88 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtRemote::SetLabel(CMtPtRemote *this, HWND a2, const unsigned __int16 *a3)
{
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromReg", a3, 0);
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
  return 0LL;
}
