/*
 * XREFs of ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x1800E43AC
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800E6738 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input(__int64 a1, _DWORD *a2)
{
  unsigned __int64 v3; // r8
  _DWORD *v4; // rcx
  _DWORD *i; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r11
  int *v8; // rdx
  unsigned __int64 result; // rax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rcx

  v3 = 0LL;
  v4 = *(_DWORD **)(a1 + 16);
  for ( i = v4; i != *(_DWORD **)(a1 + 24); i += 2 )
  {
    if ( (unsigned int)*(_QWORD *)i == *a2 && HIDWORD(*(_QWORD *)i) )
      break;
  }
  if ( i == *(_DWORD **)(a1 + 24) )
  {
    *v4 = *a2;
    v4[1] = 1;
  }
  else
  {
    ++i[1];
    v3 = ((__int64)i - *(_QWORD *)(a1 + 16)) >> 3;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  *(_DWORD *)(a1 + 8) = v6;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a1 + 16);
    result = ((*(_QWORD *)(a1 + 24) - v12) >> 3) - 1;
    if ( v3 >= result )
      break;
    v8 = (int *)(v12 + 8 * v3);
    result = (unsigned int)v8[3];
    if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * v8[1])) >> 20 < result )
      break;
    v10 = *v8;
    *v8 = v8[2];
    v8[2] = v10;
    v11 = v8[1];
    v8[1] = v8[3];
    v8[3] = v11;
    ++v3;
  }
  ++*(_DWORD *)a1;
  return result;
}
