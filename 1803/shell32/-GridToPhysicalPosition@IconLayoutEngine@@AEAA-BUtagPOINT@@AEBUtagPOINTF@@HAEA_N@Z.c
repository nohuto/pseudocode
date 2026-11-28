/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AEAA?BUtagPOINT@@AEBUtagPOINTF@@HAEA_N@Z @ 0x1804D927C
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1804DA1A0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA?BUtagPOINT@@J@Z @ 0x18000F5CC (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AEAA-BUtagPOINT@@J@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     floor_0 @ 0x1800ECC12 (floor_0.c)
 */

struct tagPOINT __fastcall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        POINT *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  float *v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  RECT v10; // xmm7
  __int64 v11; // xmm1_8
  int v12; // ecx
  double v13; // xmm0_8
  int v14; // ebx
  double v15; // xmm0_8
  int v16; // r8d
  FLOAT v17; // ebx
  FLOAT v18; // edx
  int v20[2]; // [rsp+20h] [rbp-68h] BYREF
  RECT rc; // [rsp+28h] [rbp-60h] BYREF
  __int64 v22; // [rsp+38h] [rbp-50h]

  v7 = a3;
  *a5 = 0;
  v8 = *((_DWORD *)this + 43);
  v9 = *(_QWORD *)this;
  rc = *(RECT *)(*(_QWORD *)this + 24LL * (int)a4);
  v10 = rc;
  v11 = *(_QWORD *)(v9 + 24LL * (int)a4 + 16);
  v12 = *((_DWORD *)this + 42);
  *a2 = 0LL;
  v22 = v11;
  v13 = floor_0((float)((float)((int)v11 * v12 / 96) * *a3) + 0.5);
  v14 = v11 * v8;
  a2->x = (int)v13;
  *(float *)&v11 = v7[1];
  LODWORD(v7) = (int)v13 + _mm_cvtsi128_si32((__m128i)v10);
  a2->x = (int)v7;
  v15 = floor_0((float)((float)(v14 / 96) * *(float *)&v11) + 0.5);
  v16 = v22;
  LODWORD(v17) = v10.top + (int)v15;
  *(FLOAT *)&a2->y = v17;
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, (__int64)v20, v16);
  LODWORD(v18) = LODWORD(v17) + v20[1];
  a2->x = (_DWORD)v7 + v20[0];
  *(FLOAT *)&a2->y = v18;
  if ( PtInRect(&rc, *a2) )
    *a5 = 1;
  return (struct tagPOINT)a2;
}
