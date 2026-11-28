/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801FA36C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x1801FC454 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  __int64 v5; // rbp
  int v8; // ecx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  UINT CodePagea; // [rsp+20h] [rbp-28h]
  __int64 CodePage; // [rsp+20h] [rbp-28h]
  int v14[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+38h] [rbp-10h]

  v5 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    if ( *((_WORD *)a2 + 23) == 28 || *((_WORD *)a2 + 23) > 0x21u && *((_WORD *)a2 + 23) <= 0x23u )
      v8 = 65001;
    else
      v8 = 0;
    CodePagea = v8;
    v9 = *((_QWORD *)this + 5);
    *(_QWORD *)v14 = a4;
    v15 = v5;
    v10 = JsonPushBackMbcs(v9, (int)a2, (int)a2 + 16, (int)v14, CodePagea);
    if ( v10 )
    {
      v11 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v10;
      LODWORD(CodePage) = v10;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v11 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        CodePage);
    }
  }
}
