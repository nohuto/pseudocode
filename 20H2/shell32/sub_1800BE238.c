/*
 * XREFs of sub_1800BE238 @ 0x1800BE238
 * Callers:
 *     sub_18009D07C @ 0x18009D07C (sub_18009D07C.c)
 *     sub_1800BF4F4 @ 0x1800BF4F4 (sub_1800BF4F4.c)
 * Callees:
 *     sub_18009D460 @ 0x18009D460 (sub_18009D460.c)
 *     sub_1800BE350 @ 0x1800BE350 (sub_1800BE350.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BE238(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  DirectUI::ClassInfoBase *v9; // rdi
  int v11; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v12; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0;
  if ( qword_1806DA370 )
    (**(void (__fastcall ***)(__int64))qword_1806DA370)(qword_1806DA370);
  else
    v3 = sub_18009D460(0LL, a2, a3);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v14, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_1806DA370,
           (HINSTANCE)&_ImageBase,
           L"PreviewMetadataInner",
           0) )
    {
      qword_1806DA080 = (__int64)v13;
      v3 = 0;
    }
    else
    {
      qword_1806DA080 = 0LL;
      v3 = sub_1800BE350(v6, v5, v7, v8, v11, (__int64)&v12);
      if ( v3 >= 0 )
      {
        v9 = v12;
        v3 = DirectUI::ClassInfoBase::Register(v12);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          qword_1806DA080 = (__int64)v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v14);
  }
  return (unsigned int)v3;
}
