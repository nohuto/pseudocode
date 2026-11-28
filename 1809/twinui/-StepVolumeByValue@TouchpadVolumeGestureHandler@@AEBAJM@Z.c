/*
 * XREFs of ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEBAJM@Z @ 0x1803D6B70
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803D6720 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StepVolumeByValue(TouchpadVolumeGestureHandler *this, float a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // rdx
  float v7; // xmm6_4
  _BOOL8 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  float v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), &v10);
  if ( v4 < 0 )
  {
    v5 = 110LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = fminf(v10 + a2, 1.0);
  if ( v7 < 0.0 )
    v7 = 0.0;
  if ( (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - v10)) & _xmm) >= 0.00000011920929 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 4) + 56LL))(
           *((_QWORD *)this + 4),
           v3,
           0LL);
    if ( v4 < 0 )
    {
      v5 = 116LL;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 120LL))(*((_QWORD *)this + 4), &v11);
    if ( v4 < 0 )
    {
      v5 = 119LL;
      goto LABEL_3;
    }
    v8 = (float)COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - 0.0)) & _xmm) < 0.00000011920929;
    if ( v8 != v11 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, _BOOL8, _QWORD))(**((_QWORD **)this + 4) + 112LL))(
             *((_QWORD *)this + 4),
             v8,
             0LL);
      if ( v4 < 0 )
      {
        v5 = 128LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
