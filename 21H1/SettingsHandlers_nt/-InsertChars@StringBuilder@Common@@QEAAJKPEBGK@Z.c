/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18022F268
 * Callers:
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18022F1D4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x18022F390 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  unsigned int v8; // edi
  int v9; // ebx
  unsigned int v10; // edx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a4;
  v7 = a2;
  v8 = **((_DWORD **)this + 1);
  if ( a2 > v8 )
  {
    v9 = -2147024809;
LABEL_13:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v10 = v8 + a4;
  if ( v8 > ~a4 )
  {
    v9 = -2147024362;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)0x80070216LL);
    goto LABEL_13;
  }
  if ( v10 > 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_13;
  }
  v11 = Common::StringBufferBuilder::SetLength(this, v10);
  v9 = v11;
  if ( v11 >= 0 )
  {
    if ( (_DWORD)v7 != v8 )
      memmove_0(
        (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v7 + v5)),
        (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7),
        2LL * (v8 - (unsigned int)v7));
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v11);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7), a3, 2 * v5);
  return 0LL;
}
