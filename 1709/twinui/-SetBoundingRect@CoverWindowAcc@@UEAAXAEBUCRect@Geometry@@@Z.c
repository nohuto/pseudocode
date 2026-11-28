/*
 * XREFs of ?SetBoundingRect@CoverWindowAcc@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1804398C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall CoverWindowAcc::SetBoundingRect(CoverWindowAcc *this, const Geometry::CRect *rect)
{
  unsigned int v2; // eax
  __m128i v4; // xmm1
  double cchStringData_low; // xmm0_8
  __m128i v6; // xmm0
  int v7; // eax
  unsigned int v8; // eax
  __m128i v9; // xmm0
  int v10; // eax
  int inited; // eax
  unsigned int v12; // edx
  wil::Variant newBoundingRectVariant; // [rsp+20h] [rbp-69h] BYREF
  wil::Variant oldBoundingRectVariant; // [rsp+38h] [rbp-51h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp-39h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp-19h] BYREF
  long double oldBoundingRect[4]; // [rsp+90h] [rbp+7h] BYREF
  long double newBoundingRect[4]; // [rsp+B0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = LODWORD(this->m_automationId._cchStringDataCapacity) - LODWORD(this->m_automationId._cchStringData);
  v4 = _mm_cvtsi32_si128(HIDWORD(this->m_automationId._cchStringData));
  cchStringData_low = (double)SLODWORD(this->m_automationId._cchStringData);
  oldBoundingRectVariant.vt = 0;
  newBoundingRectVariant.vt = 0;
  oldBoundingRect[0] = cchStringData_low;
  v6 = _mm_cvtsi32_si128(v2);
  v7 = HIDWORD(this->m_automationId._cchStringDataCapacity) - HIDWORD(this->m_automationId._cchStringData);
  *(_QWORD *)&oldBoundingRect[1] = *(_OWORD *)&_mm_cvtepi32_pd(v4);
  *(_QWORD *)&oldBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v6);
  oldBoundingRect[3] = (double)v7;
  *(Geometry::CRect *)&this->m_automationId._cchStringData = *rect;
  v8 = LODWORD(this->m_automationId._cchStringDataCapacity) - LODWORD(this->m_automationId._cchStringData);
  *(double *)v4.m128i_i64 = (double)SLODWORD(this->m_automationId._cchStringData);
  newBoundingRect[1] = (double)SHIDWORD(this->m_automationId._cchStringData);
  v9 = _mm_cvtsi32_si128(v8);
  v10 = HIDWORD(this->m_automationId._cchStringDataCapacity) - HIDWORD(this->m_automationId._cchStringData);
  newBoundingRect[0] = *(long double *)v4.m128i_i64;
  *(_QWORD *)&newBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v9);
  newBoundingRect[3] = (double)v10;
  inited = InitVariantFromDoubleArray(oldBoundingRect, 4u, &oldBoundingRectVariant);
  if ( inited >= 0 )
  {
    inited = InitVariantFromDoubleArray(newBoundingRect, 4u, &newBoundingRectVariant);
    if ( inited >= 0 )
    {
      newValue = newBoundingRectVariant.tagVARIANT;
      oldValue = oldBoundingRectVariant.tagVARIANT;
      UiaRaiseAutomationPropertyChangedEvent((CoverWindowAcc *)((char *)this - 24), 30001, &oldValue, &newValue);
      goto LABEL_7;
    }
    v12 = 328;
  }
  else
  {
    v12 = 327;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", inited);
LABEL_7:
  VariantClear(&newBoundingRectVariant);
  VariantClear(&oldBoundingRectVariant);
}
