/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180040198
 * Callers:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180040248 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180040390 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::StringBuilder::Insert(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        unsigned int a2,
        int a3)
{
  __int64 v4; // r14
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edi
  int (*v9)(Common::StringBufferBuilder *__hidden, unsigned int); // rax
  int v10; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = *(_DWORD *)this[1];
  if ( a2 > v6 )
    return 2147942487LL;
  v7 = v6 + a3;
  v8 = ~a3 < v6 ? 0x80070216 : 0;
  if ( v6 > ~a3 )
  {
    v12 = 264LL;
LABEL_15:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v8);
    return v8;
  }
  if ( v7 > 0x3FFFFFFF )
    return 2147943683LL;
  v9 = **this;
  if ( v9 == Common::StringBufferBuilder::SetLength )
    v10 = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v7);
  else
    v10 = ((__int64 (__fastcall *)(int (***)(Common::StringBufferBuilder *__hidden, unsigned int)))v9)(this);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 270LL;
    goto LABEL_15;
  }
  if ( (_DWORD)v4 != v6 )
    memmove(
      (char *)this[1][1] + 2 * (unsigned int)(v4 + a3),
      (char *)this[1][1] + 2 * v4,
      2LL * (v6 - (unsigned int)v4));
  return 0LL;
}
