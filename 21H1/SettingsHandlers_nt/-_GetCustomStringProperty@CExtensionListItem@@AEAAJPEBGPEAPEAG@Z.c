/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1801D63E0
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801D6164 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180061D90 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x1801CF5C0 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rcx
  int v6; // ebx
  HSTRING v7; // rcx
  int v8; // eax
  IMalloc *StringRawBuffer; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h]
  _QWORD v18[4]; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v13 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 128LL))(v4, &v13);
  if ( v6 >= 0 )
  {
    v16 = 0LL;
    v17 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
    v15 = 0LL;
    string = (HSTRING)&v16;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, v18[0], &v15);
    RoVariant::OutRef::~OutRef((RoVariant::OutRef *)&string);
    if ( v6 >= 0 )
    {
      v7 = 0LL;
      string = 0LL;
      if ( v17 == 7 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
        v7 = string;
        v6 = v8;
        if ( v8 >= 0 )
        {
          StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
          v10 = CoAllocString(StringRawBuffer, a3);
          v7 = string;
          v6 = v10;
        }
      }
      else
      {
        v6 = -2147316576;
        if ( v17 < 0 )
          v6 = v17;
      }
      if ( v7 )
        WindowsDeleteString(v7);
    }
    if ( v16 && ((v17 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (**)(void))(*(_QWORD *)v16 + 16LL))();
  }
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
