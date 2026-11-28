/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18012EB34
 * Callers:
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x18012DEE0 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  char *v5; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r9
  char *v9; // rsi
  unsigned __int64 v10; // rax
  char *v11; // rdx
  unsigned __int64 v12; // rbx
  const wchar_t *v13; // rax
  wchar_t v14; // cx
  int v15; // eax
  __int64 v16; // rcx

  v5 = a1;
  if ( !a4 )
    return 0LL;
  v7 = *((_QWORD *)a1 + 2);
  if ( v7 && a4 <= v7 )
  {
    v8 = 1 - a4 + v7;
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v9 = a1;
    else
      v9 = *(char **)a1;
    while ( 1 )
    {
      if ( v8 )
      {
        v10 = v8;
        v11 = v9;
        while ( *(_WORD *)v11 != 33 )
        {
          v11 += 2;
          if ( !--v10 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        v11 = 0LL;
      }
      if ( !v11 )
        break;
      v12 = a4;
      v13 = L"!";
      if ( a4 )
      {
        while ( 1 )
        {
          v14 = *(const wchar_t *)((char *)v13 + v11 - (char *)L"!");
          if ( v14 != *v13 )
            break;
          ++v13;
          if ( !--v12 )
            goto LABEL_17;
        }
        v15 = v14 < *v13 ? -1 : 1;
      }
      else
      {
LABEL_17:
        v15 = 0;
      }
      if ( !v15 )
      {
        if ( *((_QWORD *)v5 + 3) >= 8uLL )
          v5 = *(char **)v5;
        return (v11 - v5) >> 1;
      }
      v16 = v11 - v9;
      v9 = v11 + 2;
      v8 += -1 - (v16 >> 1);
    }
  }
  return -1LL;
}
