/*
 * XREFs of sub_1800BC610 @ 0x1800BC610
 * Callers:
 *     sub_180025F60 @ 0x180025F60 (sub_180025F60.c)
 *     sub_18009D07C @ 0x18009D07C (sub_18009D07C.c)
 * Callees:
 *     sub_18009BA94 @ 0x18009BA94 (sub_18009BA94.c)
 *     sub_1800BC574 @ 0x1800BC574 (sub_1800BC574.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800BC610()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  DirectUI::ClassInfoBase *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( qword_1806DA060 )
    (**(void (__fastcall ***)(__int64))qword_1806DA060)(qword_1806DA060);
  else
    v0 = sub_18009BA94();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_1806DA060,
           (HINSTANCE)&_ImageBase,
           L"MetadataElement",
           0) )
    {
      qword_1806DA058 = (__int64)v10;
      v0 = 0;
    }
    else
    {
      qword_1806DA058 = 0LL;
      v0 = sub_1800BC574(v3, v2, v4, v5, v8, &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          qword_1806DA058 = (__int64)v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
