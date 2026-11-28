/*
 * XREFs of ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801F1E90
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall JsonEventReaderBase::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        int a6)
{
  __int64 v6; // rax
  __int64 *v7; // rbx
  int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rax
  _OWORD *result; // rax
  __int64 v18; // [rsp+38h] [rbp-38h]
  const wchar_t *v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  const wchar_t *v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int128 v23; // [rsp+60h] [rbp-10h] BYREF

  v6 = a4[1];
  v7 = *(__int64 **)(a1 + 40);
  if ( v6 )
  {
    v19 = *(const wchar_t **)(a1 + 40);
    v21 = L"provider";
    v11 = 2 * v6;
    LODWORD(v20) = 0;
    v12 = *a4;
    v22 = 8LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v19, (__int64)&v21, 245, v11, v12);
  }
  v13 = a5[1];
  if ( v13 )
  {
    v18 = *a5;
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"event";
    v20 = 5LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 245, 2 * v13, v18);
  }
  if ( a6 )
  {
    v21 = (const wchar_t *)v7;
    v19 = L"tags";
    LODWORD(v22) = 0;
    v20 = 4LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 246, 4, (__int64)&a6);
  }
  v21 = (const wchar_t *)v7;
  v19 = L"time";
  LODWORD(v22) = 0;
  v20 = 4LL;
  JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 250, 8, a1 + 48);
  if ( *(_BYTE *)(a3 + 44) )
  {
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"level";
    v20 = 5LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 246, 1, a3 + 44);
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"keyword";
    v20 = 7LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 246, 8, a3 + 48);
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"task";
    v20 = 4LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 246, 2, a3 + 46);
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"opcode";
    v20 = 6LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 246, 1, a3 + 45);
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"activity";
    v20 = 8LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 251, 16, a3 + 64);
  }
  v14 = 0;
  if ( *(_WORD *)(a3 + 84) )
  {
    v15 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v15 + 16LL * v14 + 2) != 1 || *(_WORD *)(v15 + 16LL * v14 + 6) != 16 )
    {
      if ( ++v14 == *(unsigned __int16 *)(a3 + 84) )
        goto LABEL_27;
    }
    v21 = (const wchar_t *)v7;
    LODWORD(v22) = 0;
    v19 = L"relatedActivity";
    v16 = *(_QWORD *)(v15 + 16LL * v14 + 8);
    v20 = 15LL;
    JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 251, 16, v16);
  }
LABEL_27:
  v21 = (const wchar_t *)v7;
  LODWORD(v22) = 0;
  v19 = (const wchar_t *)L"data";
  v20 = 4LL;
  JsonBuilder::AddValue(v7, &v23, 0, (__int64)&v21, (__int64)&v19, 255, 0, 0LL);
  result = a2;
  *a2 = v23;
  return result;
}
