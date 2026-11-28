/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180219CB0
 * Callers:
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180224650 (-OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___ @ 0x180219164 (DirectUI--SimpleTimer--SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___.c)
 */

__int64 __fastcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, struct DirectUI::Element *a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rbx
  void **v5; // rsi
  __int64 result; // rax
  CRearrangeBehavior *v7; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = a2;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (__int64)v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 5) = -1;
    *((_DWORD *)v3 + 4) = 1028443341;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (void **)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v5 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v5);
    operator delete(v5[1]);
    operator delete(v5);
  }
  *((_QWORD *)this + 4) = v4;
  result = v4 == 0 ? 0x8007000E : 0;
  if ( v4 )
  {
    v7 = this;
    return DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(v4, &v7);
  }
  return result;
}
