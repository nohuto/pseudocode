/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C04D4
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_b9a4c4137425b977a53e6216e3fb1690___ @ 0x1800C05B4 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_1800C05B4.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_b9a4c4137425b977a53e6216e3fb1690___(
        ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_b9a4c4137425b977a53e6216e3fb1690> *lambda,
        __int64 a2)
{
  unsigned __int64 v3; // rax

  lambda->userCustomizationIdCopy._pszStringData = (wchar_t *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  lambda->userCustomizationIdCopy._cchStringDataCapacity = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&lambda->userCustomizationIdCopy._fCopied = *(_QWORD *)(a2 + 16);
  v3 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  lambda->userCustomizationIdCopy._cchStringData = v3;
  LOBYTE(lambda[1].userCustomizationIdCopy._pszStringData) = 0;
  *(_BYTE *)(a2 + 24) = 1;
  lambda->userCustomizationIdCopy._pszStringData = (wchar_t *)Windows::Internal::COperationLambdaVar_0__lambda_b9a4c4137425b977a53e6216e3fb1690__Windows::Internal::CBasicResult_unsigned_char_0___::_vftable_;
  LODWORD(lambda[1].userCustomizationIdCopy._cchStringData) = 0;
  `eh vector constructor iterator'(
    &lambda[1].userCustomizationIdCopy._cchStringDataCapacity,
    8uLL,
    1uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  LODWORD(lambda[1].userCustomizationIdCopy._cchStringData) = 0;
}
