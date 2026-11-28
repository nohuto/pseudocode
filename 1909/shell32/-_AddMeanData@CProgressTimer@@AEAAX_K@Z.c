/*
 * XREFs of ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x18039E808
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x18039F5F8 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressTimer::_AddMeanData(CProgressTimer *this, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r11
  __int64 v7; // r9
  unsigned int v8; // edi
  unsigned int v9; // esi
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx

  v3 = *((_DWORD *)this + 2216);
  v4 = 1LL;
  v5 = *((_QWORD *)this + 1109);
  v7 = (*((_DWORD *)this + 2217) + 1) % 0x64u;
  *((_DWORD *)this + 2217) = v7;
  v8 = v7;
  if ( v3 >= 0x64 )
  {
    v12 = v5 - *((_QWORD *)this + v7 + 1008);
    if ( v12 + a2 >= v12 )
    {
      *((_QWORD *)this + 1109) = v12 + a2;
      v5 = v12 + a2;
    }
  }
  else
  {
    v9 = v3 + 1;
    *((_DWORD *)this + 2216) = ++v3;
    if ( v5 + a2 >= v5 )
    {
      v10 = v5 + a2;
      *((_QWORD *)this + 1109) = v5 + a2;
      v5 += a2;
      if ( (unsigned int)v7 % 3 == 2 && v9 <= (int)v7 + 1 )
      {
        v11 = ((int)v7 - 2) / 3u;
        *((_QWORD *)this + 1109) = v10 - *((_QWORD *)this + v11 + 1008);
        *((_QWORD *)this + v11 + 1008) = 0LL;
        v3 = --*((_DWORD *)this + 2216);
        v5 = *((_QWORD *)this + 1109);
        v8 = *((_DWORD *)this + 2217);
      }
    }
  }
  if ( v5 / v3 > 1 )
    v4 = v5 / v3;
  *((_QWORD *)this + 1110) = v4;
  *((_QWORD *)this + v8 + 1008) = a2;
}
