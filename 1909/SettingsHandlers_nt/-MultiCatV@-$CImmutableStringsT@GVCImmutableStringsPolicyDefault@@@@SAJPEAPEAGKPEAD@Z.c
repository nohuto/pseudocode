/*
 * XREFs of ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800F36A4
 * Callers:
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800F43DC (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800EF42C (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800F420C (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3)
{
  void *v3; // rbx
  __int64 v4; // r15
  unsigned int v5; // esi
  int v6; // ebp
  __int64 v7; // r13
  _QWORD *v8; // r14
  unsigned int v9; // r13d
  int v10; // edi
  unsigned int v11; // r12d
  unsigned int v12; // edi
  unsigned int v13; // ebp
  unsigned int v14; // r14d
  __int64 v15; // rcx
  int v16; // eax
  void *v17; // r14
  char *v18; // r12
  const void **v19; // rsi
  unsigned int *v20; // rbp
  __int64 v21; // rbx
  size_t v22; // rbx
  void *v26; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = 0;
  v26 = 0LL;
  v6 = 0;
  v7 = a3;
  if ( a2 )
  {
    v8 = (_QWORD *)(a3 - 8);
    while ( 1 )
    {
      ++v8;
      v9 = v5;
      v10 = *v8 ? *(_DWORD *)(*v8 - 4LL) : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v11 = v10 + v5;
      if ( v10 + v5 < v5 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      else
        v5 += v10;
      v12 = v11 < v9 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
      if ( v11 < v9 )
        goto LABEL_14;
      if ( ++v6 >= (unsigned int)v4 )
      {
        v7 = a3;
        break;
      }
    }
  }
  v13 = v5 + 1;
  v14 = v5;
  if ( v5 + 1 < v5 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  else
    ++v5;
  v12 = v13 < v14 ? 0x80070216 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
  if ( v13 < v14 )
  {
LABEL_14:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_26;
  }
  v16 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v15, v5, &v26);
  v12 = v16;
  if ( v16 >= 0 )
  {
    v17 = v26;
    v18 = (char *)v26;
    if ( (_DWORD)v4 )
    {
      v12 = 0;
      v19 = (const void **)(v7 - 8);
      do
      {
        v20 = (unsigned int *)*++v19;
        if ( *v19 )
          v21 = *(v20 - 1);
        else
          v21 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v22 = 2 * v21;
        memcpy_0(v18, v20, v22);
        v18 += v22;
        --v4;
      }
      while ( v4 );
    }
    v3 = 0LL;
    *a1 = v17;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
    v3 = v26;
  }
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
  if ( v3 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
  return v12;
}
