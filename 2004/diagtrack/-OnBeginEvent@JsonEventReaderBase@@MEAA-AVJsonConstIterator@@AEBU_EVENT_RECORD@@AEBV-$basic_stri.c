/*
 * XREFs of ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1802465A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180034820 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall JsonEventReaderBase::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int Src)
{
  char **v6; // rbx
  unsigned int i; // eax
  __int64 v11; // r8
  char *v12; // rax
  _OWORD *result; // rax
  __int64 v14[2]; // [rsp+40h] [rbp-30h] BYREF
  int v15[4]; // [rsp+50h] [rbp-20h] BYREF
  int v16[4]; // [rsp+60h] [rbp-10h] BYREF

  v6 = *(char ***)(a1 + 40);
  if ( *(_QWORD *)(a4 + 8) )
  {
    v14[0] = *(_QWORD *)(a1 + 40);
    LODWORD(v14[1]) = 0;
    *(_QWORD *)v15 = L"provider";
    *(_QWORD *)&v15[2] = 8LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      v16,
      v6,
      a3,
      (__int64)v14,
      (__int64)v15,
      (char **)a4);
  }
  if ( *(_QWORD *)(a5 + 8) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"event";
    v14[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      v16,
      v6,
      a3,
      (__int64)v15,
      (__int64)v14,
      (char **)a5);
  }
  if ( Src )
  {
    *(_QWORD *)v15 = v6;
    v14[0] = (__int64)L"tags";
    v15[2] = 0;
    v14[1] = 4LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xF6u, 4u, (char *)&Src);
  }
  *(_QWORD *)v15 = v6;
  v14[0] = (__int64)L"time";
  v15[2] = 0;
  v14[1] = 4LL;
  JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xFAu, 8u, (char *)(a1 + 48));
  if ( *(_BYTE *)(a3 + 44) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"level";
    v14[1] = 5LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xF6u, 1u, (char *)(a3 + 44));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"keyword";
    v14[1] = 7LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xF6u, 8u, (char *)(a3 + 48));
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"task";
    v14[1] = 4LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xF6u, 2u, (char *)(a3 + 46));
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"opcode";
    v14[1] = 6LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xF6u, 1u, (char *)(a3 + 45));
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    *(_QWORD *)v15 = v6;
    v15[2] = 0;
    v14[0] = (__int64)L"activity";
    v14[1] = 8LL;
    JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xFBu, 0x10u, (char *)(a3 + 64));
  }
  for ( i = 0; i != *(unsigned __int16 *)(a3 + 84); ++i )
  {
    v11 = *(_QWORD *)(a3 + 88);
    if ( *(_WORD *)(v11 + 16LL * i + 2) == 1 && *(_WORD *)(v11 + 16LL * i + 6) == 16 )
    {
      *(_QWORD *)v15 = v6;
      v15[2] = 0;
      v14[0] = (__int64)L"relatedActivity";
      v12 = *(char **)(v11 + 16LL * i + 8);
      v14[1] = 15LL;
      JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xFBu, 0x10u, v12);
      break;
    }
  }
  *(_QWORD *)v15 = v6;
  v15[2] = 0;
  v14[0] = (__int64)L"data";
  v14[1] = 4LL;
  JsonBuilder::AddValue(v6, v16, 0, (__int64)v15, (char **)v14, 0xFFu, 0, 0LL);
  result = a2;
  *a2 = *(_OWORD *)v16;
  return result;
}
