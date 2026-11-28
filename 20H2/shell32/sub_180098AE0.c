/*
 * XREFs of sub_180098AE0 @ 0x180098AE0
 * Callers:
 *     sub_18009D460 @ 0x18009D460 (sub_18009D460.c)
 * Callees:
 *     sub_180098A44 @ 0x180098A44 (sub_180098A44.c)
 *     sub_180098C8C @ 0x180098C8C (sub_180098C8C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180098AE0(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DirectUI::ClassInfoBase *v10; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( qword_1806DA488 )
    (**(void (__fastcall ***)(__int64))qword_1806DA488)(qword_1806DA488);
  else
    v3 = sub_180098C8C();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_1806DA488,
           (HINSTANCE)&_ImageBase,
           L"CElementWithSite",
           0) )
    {
      v3 = 0;
      qword_1806DA370 = (__int64)v13;
    }
    else
    {
      qword_1806DA370 = 0LL;
      v3 = sub_180098A44(v6, v5, v7, v8, v11, &v14);
      if ( v3 >= 0 )
      {
        v10 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v10 + 88LL))(v10);
        else
          qword_1806DA370 = (__int64)v10;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
