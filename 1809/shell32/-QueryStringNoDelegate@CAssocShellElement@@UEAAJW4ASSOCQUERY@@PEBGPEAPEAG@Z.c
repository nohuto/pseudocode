/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180012330
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800122D0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802003D0 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x18003273C (CAssocElement--_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  const WCHAR *v7; // rcx
  int v8; // edx
  bool v9; // zf
  char v10; // al
  const wchar_t *v11; // r8
  __int64 v12; // r9
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF

  v13[1] = a4;
  v13[0] = a1;
  *a4 = 0LL;
  result = CAssocElement::_QuerySourceAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(a1, 327680LL, a2, a3, v13);
  if ( (int)result < 0 && a2 == 33619996 )
  {
    v7 = *(const WCHAR **)(a1 + 48);
    if ( v7 )
    {
      if ( *v7 == 46 )
      {
        if ( !StrCmpICW(v7, L".htm") || (v9 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v10 = 0, v9) )
          v10 = 1;
        v11 = L"file:http:https:";
        if ( !v10 )
          v11 = L"file:";
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        return _AllocStringWorker<CTCoAllocPolicy>((unsigned int)L"file:", v8, (_DWORD)v11, v12);
      }
    }
  }
  return result;
}
