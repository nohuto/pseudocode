/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18021705C
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180215EB4 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180090F94 (-Check2Grow@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x1802175E4 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        _WORD *a1,
        __int64 a2)
{
  _WORD *v3; // r12
  WCHAR *v4; // rdi
  int v5; // r15d
  WCHAR *v6; // rsi
  int v7; // ebx
  void **v8; // r14
  __int16 v9; // ax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  int v12; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  const WCHAR *v19; // r8
  const WCHAR *v20; // rdx
  int v21; // eax
  HANDLE v22; // rax
  HANDLE v23; // rax
  __int64 v25; // [rsp+20h] [rbp-30h]
  WCHAR *v26; // [rsp+28h] [rbp-28h] BYREF
  __int64 v27; // [rsp+30h] [rbp-20h]
  WCHAR *v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  int v30; // [rsp+80h] [rbp+30h] BYREF

  v25 = -2LL;
  v3 = a1;
  v4 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v5 = 0;
  v6 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v7 = 0;
  v30 = 1;
  v8 = (void **)&v26;
  if ( !a1 )
    goto LABEL_44;
  v9 = *a1;
  if ( !*a1 )
    goto LABEL_44;
  do
  {
    if ( v9 == 59 )
    {
      if ( !v5 )
        goto LABEL_27;
      if ( v8 != (void **)&v28 )
        goto LABEL_30;
      if ( v3[1] != 59 )
      {
        v10 = v6;
        if ( !v6 )
          v10 = &pszDefault;
        v11 = v4;
        if ( !v4 )
          v11 = &pszDefault;
        v12 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v11, v10, &v30, v25);
        v7 = v12;
        if ( v12 < 0 )
        {
          v18 = v12;
          goto LABEL_31;
        }
        if ( !v30 )
        {
          v7 = 1;
          goto LABEL_44;
        }
        if ( v4 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v4);
          v4 = 0LL;
          v26 = 0LL;
        }
        v27 = 0LL;
        v5 = 0;
        if ( v6 )
        {
          v14 = GetProcessHeap();
          HeapFree(v14, 0, v6);
          v6 = 0LL;
          v28 = 0LL;
        }
        v29 = 0LL;
        v8 = (void **)&v26;
        goto LABEL_27;
      }
      ++v3;
    }
    else if ( v9 == 61 && v8 == (void **)&v26 )
    {
      v8 = (void **)&v28;
      goto LABEL_27;
    }
    v15 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
            (__int64)v8,
            1u,
            0);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v16 = *((unsigned int *)v8 + 2);
      *((_WORD *)*v8 + v16) = *v3;
      v17 = (unsigned int)(v16 + 1);
      *((_DWORD *)v8 + 2) = v17;
      *((_WORD *)*v8 + v17) = 0;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
      v4 = v26;
      v6 = v28;
      goto LABEL_44;
    }
    v5 = v27;
    v4 = v26;
    v6 = v28;
LABEL_27:
    v9 = *++v3;
  }
  while ( *v3 );
  if ( v8 == (void **)&v26 )
  {
    if ( !v5 )
      goto LABEL_44;
LABEL_30:
    v18 = -2147024809;
    v7 = -2147024809;
LABEL_31:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v18);
    goto LABEL_44;
  }
  v19 = v6;
  if ( !v6 )
    v19 = &pszDefault;
  v20 = v4;
  if ( !v4 )
    v20 = &pszDefault;
  v21 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v20, v19, &v30, v25);
  v7 = v21;
  if ( v21 < 0 )
  {
    v18 = v21;
    goto LABEL_31;
  }
  if ( !v30 )
    v7 = 1;
LABEL_44:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v6 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v6);
  }
  if ( v4 )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v4);
  }
  return (unsigned int)v7;
}
