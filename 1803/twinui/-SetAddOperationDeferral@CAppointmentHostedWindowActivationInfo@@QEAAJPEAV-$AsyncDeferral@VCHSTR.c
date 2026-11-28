/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800CD714
 * Callers:
 *     _lambda_3cce7875300cc03953ad4b21f2d487a7_::operator() @ 0x1800C8994 (_lambda_3cce7875300cc03953ad4b21f2d487a7_--operator().c)
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x1800C8AF4 (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  result = *(_DWORD *)(a1 + 200) != 0 ? 0x8000FFFF : 0;
  if ( !*(_DWORD *)(a1 + 200) )
  {
    *(_DWORD *)(a1 + 200) = 1;
    v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      *v5 = *a2;
      v5[1] = a2[1];
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 1);
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)(a1 + 208) = v6;
    return v6 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
