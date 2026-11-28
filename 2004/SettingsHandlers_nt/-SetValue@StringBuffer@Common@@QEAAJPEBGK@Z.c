/*
 * XREFs of ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180230EA4
 * Callers:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180230124 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180230FB8 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180230D48 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180230E1C (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuffer::SetValue(
        Common::StringBuffer *this,
        const unsigned __int16 *Src,
        unsigned int a3)
{
  unsigned int v3; // r14d
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // edx
  int v11; // r8d
  unsigned int i; // edx
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    v7 = -2147024362;
    v8 = 489LL;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = *((_DWORD *)this + 4);
  if ( v10 )
    v11 = v10 - 1;
  else
    v11 = -1;
  if ( a3 <= (v11 & (unsigned int)-(v10 != 0)) && (v11 & (unsigned int)-(v10 != 0)) <= 0x20 )
    goto LABEL_15;
  if ( a3 <= 0x20 )
  {
    for ( i = 8; i < a3; i *= 2 )
      ;
  }
  else
  {
    i = a3;
  }
  v13 = Common::StringBuffer::SetCapacity((void **)this, i);
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_15:
    v7 = Common::StringBuffer::SetLength(this, a3);
    if ( v7 < 0 )
    {
      v8 = 495LL;
      goto LABEL_3;
    }
    memcpy_0(*((void **)this + 1), Src, v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EC,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
}
