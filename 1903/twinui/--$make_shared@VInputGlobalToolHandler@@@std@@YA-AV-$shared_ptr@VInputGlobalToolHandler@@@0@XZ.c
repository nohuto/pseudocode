/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ @ 0x180051B3C
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x180051A70 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_Ref_count_base@2@@Z @ 0x1800517EC (-_Reset0@-$_Ptr_base@UBroadcastDVRActiveAppInfo@@@std@@QEAAXPEAUBroadcastDVRActiveAppInfo@@PEAV_.c)
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x180051DA4 (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
std::_Ptr_base<wil::srwlock> *__fastcall std::make_shared<InputGlobalToolHandler>(std::_Ptr_base<wil::srwlock> *result)
{
  char *v2; // rax
  wil::srwlock *v3; // rbx

  v2 = (char *)operator new(0xE8uLL);
  v3 = (wil::srwlock *)v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<InputGlobalToolHandler>::`vftable';
    InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v2 + 16));
  }
  else
  {
    v3 = 0LL;
  }
  result->_Ptr = 0LL;
  result->_Rep = 0LL;
  std::_Ptr_base<BroadcastDVRActiveAppInfo>::_Reset0(result, v3 + 2, (std::_Ref_count_base *)v3);
  return result;
}
