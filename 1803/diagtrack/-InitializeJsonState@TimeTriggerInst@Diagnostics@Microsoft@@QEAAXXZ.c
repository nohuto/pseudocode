/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180172B54
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011AC9C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005F790 (-IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  const wchar_t *v1; // rdi
  bool IsCommonSchemaVersion3_0; // al
  const wchar_t *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD *FullyQualifiedName; // rax
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int128 v11; // [rsp+60h] [rbp-10h] BYREF
  __int64 v12; // [rsp+90h] [rbp+20h] BYREF

  v1 = (const wchar_t *)((char *)this + 8);
  v10 = 1LL;
  *(_QWORD *)&v8 = (char *)this + 8;
  v9 = L"a";
  DWORD2(v8) = 0;
  v11 = v8;
  JsonBuilder::AddValue((_DWORD)this + 8, (unsigned int)&v8, 0, (unsigned int)&v11, (__int64)&v9, 255, 0, 0LL);
  IsCommonSchemaVersion3_0 = Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v4 = L"2.1";
  v10 = 3LL;
  if ( IsCommonSchemaVersion3_0 )
    v4 = L"3.0";
  v5 = -1LL;
  v9 = L"ver";
  v6 = -1LL;
  do
    ++v6;
  while ( v4[v6] );
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v11, 0, (unsigned int)&v8, (__int64)&v9, 245, 2 * v6, (__int64)v4);
  FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this);
  if ( FullyQualifiedName[3] >= 8uLL )
    FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
  v9 = (const wchar_t *)L"name";
  v10 = 4LL;
  do
    ++v5;
  while ( *((_WORD *)FullyQualifiedName + v5) );
  JsonBuilder::AddValue(
    (_DWORD)v1,
    (unsigned int)&v11,
    0,
    (unsigned int)&v8,
    (__int64)&v9,
    245,
    2 * v5,
    (__int64)FullyQualifiedName);
  v10 = 4LL;
  v9 = L"time";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v11, 0, (unsigned int)&v8, (__int64)&v9, 250, 8, (__int64)this + 32);
  v9 = L"ext";
  v10 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v11, 0, (unsigned int)&v8, (__int64)&v9, 255, 0, 0LL);
  v9 = L"utc";
  v10 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v11, (__int64)&v9, 255, 0, 0LL);
  v9 = v1;
  LODWORD(v10) = 0;
  *(_QWORD *)&v8 = L"data";
  *((_QWORD *)&v8 + 1) = 4LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v11, 0, (unsigned int)&v9, (__int64)&v8, 255, 0, 0LL);
  v12 = *((_QWORD *)this + 78);
  v9 = L"durationms";
  v10 = 10LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v11, (__int64)&v9, 246, 8, (__int64)&v12);
  LOBYTE(v12) = *((_BYTE *)this + 608);
  v10 = 16LL;
  v9 = L"allowscoalescing";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v11, (__int64)&v9, 249, 1, (__int64)&v12);
}
