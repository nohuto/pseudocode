/*
 * XREFs of ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801FAAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall JsonEventReaderBase::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 *v6; // rbx
  int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rax
  _OWORD *result; // rax
  unsigned int v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  const wchar_t *v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  const wchar_t *v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int128 v22; // [rsp+60h] [rbp-10h] BYREF

  v6 = *(__int64 **)(a1 + 40);
  if ( *(_QWORD *)(a4 + 8) )
  {
    v10 = *(_DWORD *)(a4 + 8);
    v20 = L"provider";
    v16 = *(_QWORD *)a4;
    v18 = (const wchar_t *)v6;
    LODWORD(v19) = 0;
    v21 = 8LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v18, (__int64)&v20, 0xF5u, 2 * v10, v16);
  }
  if ( *(_QWORD *)(a5 + 8) )
  {
    v20 = (const wchar_t *)v6;
    v18 = L"event";
    v17 = *(_QWORD *)a5;
    v15 = 2 * *(_DWORD *)(a5 + 8);
    LODWORD(v21) = 0;
    v19 = 5LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF5u, v15, v17);
  }
  if ( a6 )
  {
    v20 = (const wchar_t *)v6;
    v18 = L"tags";
    LODWORD(v21) = 0;
    v19 = 4LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF6u, 4u, (__int64)&a6);
  }
  v20 = (const wchar_t *)v6;
  v18 = L"time";
  LODWORD(v21) = 0;
  v19 = 4LL;
  JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xFAu, 8u, a1 + 48);
  if ( *(_BYTE *)(a3 + 44) )
  {
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"level";
    v19 = 5LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF6u, 1u, a3 + 44);
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"keyword";
    v19 = 7LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF6u, 8u, a3 + 48);
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"task";
    v19 = 4LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF6u, 2u, a3 + 46);
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"opcode";
    v19 = 6LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xF6u, 1u, a3 + 45);
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"activity";
    v19 = 8LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xFBu, 0x10u, a3 + 64);
  }
  v11 = 0;
  if ( *(_WORD *)(a3 + 84) )
  {
    v12 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v12 + 16LL * v11 + 2) != 1 || *(_WORD *)(v12 + 16LL * v11 + 6) != 16 )
    {
      if ( ++v11 == *(unsigned __int16 *)(a3 + 84) )
        goto LABEL_27;
    }
    v20 = (const wchar_t *)v6;
    LODWORD(v21) = 0;
    v18 = L"relatedActivity";
    v13 = *(_QWORD *)(v12 + 16LL * v11 + 8);
    v19 = 15LL;
    JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xFBu, 0x10u, v13);
  }
LABEL_27:
  v20 = (const wchar_t *)v6;
  LODWORD(v21) = 0;
  v18 = L"data";
  v19 = 4LL;
  JsonBuilder::AddValue(v6, &v22, 0, (__int64)&v20, (__int64)&v18, 0xFFu, 0, 0LL);
  result = a2;
  *a2 = v22;
  return result;
}
