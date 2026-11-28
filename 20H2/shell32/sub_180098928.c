/*
 * XREFs of sub_180098928 @ 0x180098928
 * Callers:
 *     sub_18009D440 @ 0x18009D440 (sub_18009D440.c)
 * Callees:
 *     sub_180098884 @ 0x180098884 (sub_180098884.c)
 *     sub_18009D460 @ 0x18009D460 (sub_18009D460.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180098928(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DirectUI::ClassInfoBase *v9; // rdi
  int v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( qword_1806DA370 )
    (**(void (__fastcall ***)(__int64))qword_1806DA370)(qword_1806DA370);
  else
    v3 = sub_18009D460();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           (const struct DirectUI::PropertyInfo *const *)&off_180592518,
           1u,
           (struct DirectUI::IClassInfo *)qword_1806DA370,
           (HINSTANCE)&_ImageBase,
           L"CFrameModule",
           0) )
    {
      v3 = 0;
      qword_1806DA368 = (__int64)v13;
    }
    else
    {
      qword_1806DA368 = 0LL;
      v3 = sub_180098884(v6, v5, v7, v8, v11, &v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          qword_1806DA368 = (__int64)v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
