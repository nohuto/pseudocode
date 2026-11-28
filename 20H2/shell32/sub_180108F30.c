/*
 * XREFs of sub_180108F30 @ 0x180108F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D7738 @ 0x1800D7738 (sub_1800D7738.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180108F30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rax
  const struct tagSIZE *v10; // rbx
  void *v11; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  LOBYTE(Size) = DirectUI::Value::IsEqual(a5, a6);
  if ( !(_BYTE)Size )
  {
    LOBYTE(Size) = sub_1800D7738(a3, a4, (__int64 (*)(void))DirectUI::Element::DesiredSizeProp);
    if ( (_BYTE)Size )
    {
      Size = DirectUI::Value::GetSize(a6);
      v10 = Size;
      if ( Size->cy != *(_DWORD *)(a1 + 16) )
      {
        LODWORD(Size) = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6420, &stru_1805F6420, &ppvOut);
        if ( (int)Size >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, (unsigned int)v10->cy);
          v11 = ppvOut;
          *(_DWORD *)(a1 + 16) = v10->cy;
          LOBYTE(Size) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  return (char)Size;
}
