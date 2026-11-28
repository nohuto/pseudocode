/*
 * XREFs of ??0_bstr_t@@QEAA@PEBG@Z @ 0x18014C8A0
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014CD60 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021FD90 (-_com_issue_error@@YAXJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_bstr_t *__fastcall _bstr_t::_bstr_t(_bstr_t *this, const OLECHAR *a2)
{
  BSTR *v4; // rax
  int v5; // ecx
  BSTR *v6; // rbx
  BSTR v7; // rax

  v4 = (BSTR *)operator new(0x18uLL);
  v6 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 1;
    v7 = SysAllocString(a2);
    *v6 = v7;
    if ( !v7 && a2 )
      _com_issue_error(v5);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)this = v6;
  if ( !v6 )
    _com_issue_error(v5);
  return this;
}
