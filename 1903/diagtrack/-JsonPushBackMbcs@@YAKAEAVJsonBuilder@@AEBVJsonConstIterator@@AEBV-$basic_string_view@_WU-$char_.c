/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1801FC454
 * Callers:
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA36C (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall JsonPushBackMbcs(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, UINT CodePage)
{
  DWORD LastError; // ebx
  const CHAR *v9; // r15
  int v10; // r12d
  int v11; // eax
  int cchWideChar; // esi
  char *lpWideCharStr; // rax
  DWORD v14; // edx
  int v15; // eax
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-28h] BYREF

  LastError = 0;
  if ( *(_QWORD *)(a4 + 8) )
  {
    if ( *(_QWORD *)(a4 + 8) <= 0x7FFFFFFFuLL )
    {
      v9 = *(const CHAR **)a4;
      v10 = *(_DWORD *)(a4 + 8);
      v11 = MultiByteToWideChar(CodePage, 0, *(LPCCH *)a4, v10, 0LL, 0);
      cchWideChar = v11;
      if ( v11 )
      {
        JsonBuilder::AddValue(a1, &v17, 0, a2, a3, 0xF5u, 2 * v11, 0LL);
        lpWideCharStr = JsonValue::Data((JsonValue *)(*(_QWORD *)v17 + 4LL * DWORD2(v17)), 0LL);
        v15 = MultiByteToWideChar(CodePage, v14, v9, v10, (LPWSTR)lpWideCharStr, cchWideChar);
        if ( v15 != cchWideChar )
        {
          if ( v15 )
            LastError = 13;
          else
            LastError = GetLastError();
          JsonBuilder::erase((JsonBuilder *)a1, (__int64)v18, (__int64)&v17);
        }
      }
      else
      {
        return GetLastError();
      }
    }
    else
    {
      return 534;
    }
  }
  else
  {
    JsonBuilder::AddValue(a1, &v17, 0, a2, a3, 0xF5u, 0, 0LL);
  }
  return LastError;
}
