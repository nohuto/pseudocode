/*
 * XREFs of ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003520
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800034C0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180202F10 (-QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180003580 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::QueryStringNoDelegate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 result; // rax
  const WCHAR *v7; // rcx
  int v8; // edx
  bool v9; // zf
  char v10; // al
  const wchar_t *v11; // r8
  __int64 v12; // r9

  v5 = a2;
  result = CAssocElement::QueryString(a1 + 8, a2, a3, a4);
  if ( (int)result < 0 && v5 == 33619996 )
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
