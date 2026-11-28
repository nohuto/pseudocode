/*
 * XREFs of ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800CB158
 * Callers:
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800CBD30 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 * Callees:
 *     memcpy_0 @ 0x18001927C (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800C73F4 (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800CBBB4 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3)
{
  void *v3; // rbx
  __int64 v4; // r14
  unsigned int v5; // esi
  int v6; // ebp
  __int64 v7; // r13
  _QWORD *v8; // r15
  unsigned int v9; // r13d
  int v10; // edi
  unsigned int v11; // r12d
  unsigned int v12; // edi
  unsigned int v13; // ebp
  bool v14; // cf
  int v15; // r15d
  __int64 v16; // rcx
  int v17; // eax
  void *v18; // r15
  char *v19; // r12
  const void **v20; // rsi
  unsigned int *v21; // rbp
  __int64 v22; // rbx
  size_t v23; // rbx
  void *v27; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = 0;
  v27 = 0LL;
  v6 = 0;
  v7 = a3;
  if ( a2 )
  {
    v8 = (_QWORD *)(a3 - 8);
    while ( 1 )
    {
      ++v8;
      v9 = v5;
      if ( *v8 )
        v10 = *(_DWORD *)(*v8 - 4LL);
      else
        v10 = 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v11 = v10 + v5;
      if ( v10 + v5 < v5 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v5 += v10;
      v12 = v11 < v9 ? 0x80070216 : 0;
      if ( v11 < v9 )
        v5 = v9;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11 < v9 ? 0x80070216 : 0);
      if ( v11 < v9 )
        goto LABEL_20;
      if ( ++v6 >= (unsigned int)v4 )
      {
        v7 = a3;
        break;
      }
    }
  }
  v13 = v5 + 1;
  v14 = v5 + 1 < v5;
  if ( v5 + 1 < v5 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v14 = v13 < v5;
  }
  v15 = v5 + 1;
  v12 = v14 ? 0x80070216 : 0;
  if ( v13 < v5 )
    v15 = v5;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v14 ? 0x80070216 : 0);
  if ( v13 < v5 )
  {
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    goto LABEL_28;
  }
  v17 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v16, v15, &v27);
  v12 = v17;
  if ( v17 >= 0 )
  {
    v18 = v27;
    v19 = (char *)v27;
    if ( (_DWORD)v4 )
    {
      v12 = 0;
      v20 = (const void **)(v7 - 8);
      do
      {
        v21 = (unsigned int *)*++v20;
        if ( *v20 )
          v22 = *(v21 - 1);
        else
          v22 = 0LL;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v23 = 2 * v22;
        memcpy_0(v19, v21, v23);
        v19 += v23;
        --v4;
      }
      while ( v4 );
    }
    v3 = 0LL;
    *a1 = v18;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
    v3 = v27;
  }
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v12);
  if ( v3 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
  return v12;
}
