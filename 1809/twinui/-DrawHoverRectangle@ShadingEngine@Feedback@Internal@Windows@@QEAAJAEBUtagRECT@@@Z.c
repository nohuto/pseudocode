/*
 * XREFs of ?DrawHoverRectangle@ShadingEngine@Feedback@Internal@Windows@@QEAAJAEBUtagRECT@@@Z @ 0x180225A40
 * Callers:
 *     _lambda_d2c9321b82a99ef8f65fad767dc5e1cc_::operator() @ 0x18021BF40 (_lambda_d2c9321b82a99ef8f65fad767dc5e1cc_--operator().c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Invalidate@Feedback@Internal@Windows@@YAXQEAUHWND__@@AEBQEAUD2D_RECT_F@@@Z @ 0x1802262DC (-Invalidate@Feedback@Internal@Windows@@YAXQEAUHWND__@@AEBQEAUD2D_RECT_F@@@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::ShadingEngine::DrawHoverRectangle(
        Windows::Internal::Feedback::ShadingEngine *this,
        const struct tagRECT *a2)
{
  struct D2D_RECT_F *const *v4; // r8
  int top; // ecx
  float *v7; // rax
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm4_4
  float v11; // xmm5_4
  HWND v12; // rcx
  const char *v13; // r9
  float v14; // [rsp+20h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  tagPOINT Point; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+78h] [rbp+28h] BYREF

  if ( GetCursorPos(&Point) && (Point.x < a2->left || Point.x > a2->right || Point.y < a2->top || Point.y > a2->bottom) )
    return 1LL;
  if ( a2->right < a2->left )
    return 160LL;
  top = a2->top;
  if ( a2->bottom < top )
    return 160LL;
  v7 = (float *)*((_QWORD *)this + 9);
  v8 = (float)*((int *)this + 28);
  v9 = (float)*((int *)this + 29);
  v14 = (float)a2->left - v8;
  v10 = (float)a2->bottom - v9;
  v11 = (float)a2->right - v8;
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v14 - *v7)) & _xmm) > 0.0099999998
    || (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)((float)top - v9) - v7[1])) & _xmm) > 0.0099999998
    || (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v11 - v7[2])) & _xmm) > 0.0099999998
    || (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)((float)((float)a2->bottom - v9) - v7[3])) & _xmm) > 0.0099999998 )
  {
    *(_DWORD *)(*((_QWORD *)this + 10) + 4LL) = *(_DWORD *)(*((_QWORD *)this + 8) + 4LL);
    *(_DWORD *)(*((_QWORD *)this + 10) + 12LL) = *(_DWORD *)(*((_QWORD *)this + 8) + 12LL);
    **((_DWORD **)this + 10) = **((_DWORD **)this + 8);
    *(_DWORD *)(*((_QWORD *)this + 10) + 8LL) = *(_DWORD *)(*((_QWORD *)this + 8) + 8LL);
    **((float **)this + 9) = v14;
    *(float *)(*((_QWORD *)this + 9) + 4LL) = (float)top - v9;
    *(float *)(*((_QWORD *)this + 9) + 8LL) = v11;
    *(float *)(*((_QWORD *)this + 9) + 12LL) = v10;
    v12 = (HWND)*((_QWORD *)this + 3);
    v17 = *((_QWORD *)this + 8);
    Windows::Internal::Feedback::Invalidate(v12, (HWND)&v17, v4);
  }
  if ( !*(_BYTE *)this )
  {
    if ( !ShowWindowAsync(*((HWND *)this + 3), 5) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x23D,
               (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
               v13);
    *(_BYTE *)this = 1;
  }
  return 0LL;
}
