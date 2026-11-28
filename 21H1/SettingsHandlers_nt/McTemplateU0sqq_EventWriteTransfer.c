/*
 * XREFs of McTemplateU0sqq_EventWriteTransfer @ 0x1800C760C
 * Callers:
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C76B8 (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800FB5B0 (-WriteHeaderToFile@@YAJQEAXG@Z.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_f1dbb7c63f6728a471796883cb1863c2__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FC480 (std--_Func_impl_std--_Callable_obj__lambda_f1dbb7c63f6728a471796883cb1863c2__0__std_ea_1800FC480.c)
 *     ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18021B988 (-CheckFluencyEngineInstalled@@YAHXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B3A70 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0sqq_EventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rcx
  int v6; // ecx
  const char *v7; // rax
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  const char *v10; // [rsp+40h] [rbp-40h]
  int v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+4Ch] [rbp-34h]
  int *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  char *v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+A8h] [rbp+28h] BYREF

  v17 = a4;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_BYTE *)(a3 + v5) );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5;
  }
  v11 = v6;
  v12 = 0;
  v7 = "NULL";
  v14 = 4LL;
  if ( a3 )
    v7 = (const char *)a3;
  v16 = 4LL;
  v10 = v7;
  v13 = &v17;
  v15 = &a5;
  return McGenEventWrite_EventWriteTransfer(
           MICROSOFT_WINDOWSPHONE_INPUT_Context,
           &EhmMessage,
           a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
