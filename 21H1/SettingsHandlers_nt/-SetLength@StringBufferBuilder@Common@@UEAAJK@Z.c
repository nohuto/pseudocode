/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18022F390
 * Callers:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18022F268 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18022F4C8 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18022F59C (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  Common::StringBuffer *v2; // r10
  unsigned int v3; // edi
  int v5; // r9d
  int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // ecx
  int v9; // ebx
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
    v8 = 2 * v7;
    if ( v7 <= 0x7FFFFFFF && v8 >= a2 && v8 <= 0x3FFFFFFF )
      a2 = 2 * v7;
    v9 = Common::StringBuffer::SetCapacity(v2, a2);
    if ( v9 < 0 )
    {
      v10 = 314LL;
LABEL_11:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v2 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  }
  v9 = Common::StringBuffer::SetLength(v2, v3);
  if ( v9 < 0 )
  {
    v10 = 316LL;
    goto LABEL_11;
  }
  return 0LL;
}
