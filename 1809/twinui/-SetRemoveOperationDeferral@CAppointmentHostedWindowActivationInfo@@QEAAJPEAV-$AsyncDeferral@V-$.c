/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x18012479C
 * Callers:
 *     _lambda_77f6942966cb3f626163ee52eb7145a4_::operator() @ 0x18011E618 (_lambda_77f6942966cb3f626163ee52eb7145a4_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  result = *(_DWORD *)(a1 + 200) != 0 ? 0x8000FFFF : 0;
  if ( !*(_DWORD *)(a1 + 200) )
  {
    *(_DWORD *)(a1 + 200) = 2;
    v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = *a2;
      v5[1] = a2[1];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5 + 1);
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 216) = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
