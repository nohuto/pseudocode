/*
 * XREFs of ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1801F35F4
 * Callers:
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801F150C (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall JsonPushBackMbcs(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, UINT CodePage)
{
  unsigned __int64 v5; // rdi
  DWORD LastError; // ebx
  const CHAR *v10; // r12
  int v11; // eax
  int cchWideChar; // r14d
  char *lpWideCharStr; // rax
  DWORD v14; // edx
  int v15; // eax
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a4 + 8);
  LastError = 0;
  if ( v5 )
  {
    if ( v5 <= 0x7FFFFFFF )
    {
      v10 = *(const CHAR **)a4;
      v11 = MultiByteToWideChar(CodePage, 0, *(LPCCH *)a4, v5, 0LL, 0);
      cchWideChar = v11;
      if ( v11 )
      {
        JsonBuilder::AddValue(a1, &v17, 0, a2, a3, 245, 2 * v11, 0LL);
        lpWideCharStr = JsonValue::Data((JsonValue *)(*(_QWORD *)v17 + 4LL * DWORD2(v17)), 0LL);
        v15 = MultiByteToWideChar(CodePage, v14, v10, v5, (LPWSTR)lpWideCharStr, cchWideChar);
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
    JsonBuilder::AddValue(a1, &v17, 0, a2, a3, 245, 0, 0LL);
  }
  return LastError;
}
