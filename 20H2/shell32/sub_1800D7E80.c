/*
 * XREFs of sub_1800D7E80 @ 0x1800D7E80
 * Callers:
 *     sub_180026E60 @ 0x180026E60 (sub_180026E60.c)
 *     sub_180075B00 @ 0x180075B00 (sub_180075B00.c)
 *     sub_1800C5FA0 @ 0x1800C5FA0 (sub_1800C5FA0.c)
 *     sub_1800D7894 @ 0x1800D7894 (sub_1800D7894.c)
 *     sub_1800D7C4C @ 0x1800D7C4C (sub_1800D7C4C.c)
 *     sub_18041EBC0 @ 0x18041EBC0 (sub_18041EBC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D7E80(IUnknown **a1, unsigned int a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  ATOM ID; // ax
  signed int LastError; // eax
  void *ppvOut; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  *a4 = 0LL;
  v8 = IUnknown_QueryService(a1[27], &CLSID_IFrameManager, &stru_1805FF4C0, &ppvOut);
  if ( v8 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(IUnknown **))(*a1)[35].lpVtbl)(a1);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    ID = DirectUI::Element::GetID((DirectUI::Element *)a1);
    if ( GetAtomNameW(ID, Buffer, 260) )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, WCHAR *, int, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             a2,
             v10,
             Buffer,
             a3,
             a4);
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v8;
}
