/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180110E44
 * Callers:
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180110DFC (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>::`vftable';
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_WORD *)(a1 + 112) = 9;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::GetProcessDumpActionDef::`vftable';
  result = a1;
  *(_BYTE *)(a1 + 120) = 1;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_WORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 7LL;
  *(_WORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  return result;
}
