/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180040390
 * Callers:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180040198 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800402B8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180040440 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180040540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  Common::StringBuffer *v2; // r10
  unsigned int v3; // edi
  int v5; // r9d
  int v6; // r8d
  unsigned int v7; // eax
  int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v3 = a2;
  v5 = *((_DWORD *)v2 + 4);
  if ( v5 )
    v6 = v5 - 1;
  else
    v6 = -1;
  if ( a2 > (v6 & (unsigned int)-(v5 != 0)) )
  {
    v7 = v5 != 0 ? v6 : 0;
    if ( 2 * v7 >= a2 && v7 <= 0x7FFFFFFF && 2 * v7 <= 0x3FFFFFFF )
      a2 = 2 * v7;
    v8 = Common::StringBuffer::SetCapacity(v2, a2);
    if ( v8 < 0 )
    {
      v10 = 315LL;
      goto LABEL_15;
    }
    v2 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  }
  v8 = Common::StringBuffer::SetLength(v2, v3);
  if ( v8 >= 0 )
    return 0LL;
  v10 = 317LL;
LABEL_15:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
