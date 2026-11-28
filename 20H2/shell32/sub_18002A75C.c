/*
 * XREFs of sub_18002A75C @ 0x18002A75C
 * Callers:
 *     sub_18002A4B0 @ 0x18002A4B0 (sub_18002A4B0.c)
 * Callees:
 *     sub_18002A95C @ 0x18002A95C (sub_18002A95C.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002A75C(_QWORD *a1, __int64 a2, const IID *a3)
{
  _QWORD *v3; // rbx
  HRESULT Instance; // edi
  DirectUI::Value *Value; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 28;
  Instance = CoCreateInstance(a3, 0LL, 3u, &stru_1805FE2B0, (LPVOID *)a1 + 28);
  if ( Instance >= 0 )
  {
    if ( (int)sub_18006DE60(a1, &v9) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v3 + 24LL))(*v3, a2, 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 88LL))(*v3, a1[26]), Instance < 0) )
    {
      sub_1800444F8(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)a1,
                (const struct DirectUI::PropertyInfo *)&off_1805A0068,
                2,
                0LL);
      sub_18002A95C(a1, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
