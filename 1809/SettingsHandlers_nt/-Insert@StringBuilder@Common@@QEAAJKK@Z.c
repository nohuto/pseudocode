/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180266D84
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180266CD0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019894 (memmove_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::Insert(Common::StringBuilder *this, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  unsigned int v8; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = **((_DWORD **)this + 1);
  if ( a2 > v6 )
    return 2147942487LL;
  v8 = ~a3 < v6 ? 0x80070216 : 0;
  if ( v6 > ~a3 )
  {
    v9 = 264LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v8);
    return v8;
  }
  if ( v6 + a3 > 0x3FFFFFFF )
    return 2147943683LL;
  v8 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 270LL;
    goto LABEL_5;
  }
  if ( (_DWORD)v4 != v6 )
    memmove_0(
      (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v4 + a3)),
      (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v4),
      2LL * (v6 - (unsigned int)v4));
  return 0LL;
}
