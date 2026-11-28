/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x1C0028DC4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001CC60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     WPP_SF_qqiiDii @ 0x1C0044110 (WPP_SF_qqiiDii.c)
 *     WPP_SF_qqiiD @ 0x1C0045170 (WPP_SF_qqiiD.c)
 */

PDEVICE_OBJECT *__fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  unsigned int v8; // esi
  _DWORD *v9; // r13
  signed __int64 v10; // r15
  _OWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  _QWORD *v15; // r12
  char *v16; // r8
  char *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // r9
  PDEVICE_OBJECT *result; // rax
  __int64 v22; // [rsp+98h] [rbp+10h]
  char *v23; // [rsp+A0h] [rbp+18h]
  _DWORD *v24; // [rsp+A8h] [rbp+20h]

  v4 = a2[2];
  v6 = *(_QWORD *)(a3 + 32);
  v7 = 0LL;
  v22 = v4;
  v8 = 0;
  v9 = (_DWORD *)a2[4];
  v10 = (unsigned __int64)a1 << *(_BYTE *)(v4 + 488);
  *(_QWORD *)(a3 + 16) = v4;
  v11 = (_OWORD *)a2[6];
  v24 = (_DWORD *)v6;
  if ( v11 )
  {
    v12 = a3 + 56;
    *(_OWORD *)(a3 + 56) = *v11;
  }
  else
  {
    v12 = 0LL;
  }
  *(_QWORD *)(a3 + 48) = v12;
  *(_DWORD *)(v6 + 4) = v9[1];
  *(_DWORD *)(v6 + 8) = v9[2];
  v13 = (unsigned int)v9[5];
  *(_QWORD *)(v6 + 20) = (unsigned int)v13;
  v14 = (unsigned int)v9[6];
  v15 = (_QWORD *)(v6 + v13);
  v16 = (char *)v9 + (unsigned int)v9[5];
  v23 = v16;
  v17 = &v16[v14 - 16];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqiiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
      a2,
      a3,
      a2[5],
      *(_QWORD *)(a2[3] + 48LL),
      v14);
    v4 = v22;
    v16 = v23;
  }
  while ( v17 >= v16 && v7 < v10 && v8 < *(_DWORD *)(v4 + 1528) )
  {
    v7 += *((_QWORD *)v17 + 1);
    v8 += 16;
    v17 -= 16;
  }
  memmove(v15, v17 + 16, v8);
  if ( v7 <= v10 )
  {
    v9[6] -= v8;
  }
  else
  {
    v18 = v7 - v10;
    v7 = v10;
    v15[1] -= v18;
    *((_QWORD *)v17 + 3) -= v15[1];
    *((_QWORD *)v17 + 2) += v15[1];
    v9[6] += 16 - v8;
  }
  v24[6] = v8;
  *v24 = 28;
  v19 = v7 >> *(_BYTE *)(v22 + 488);
  *(_QWORD *)(a3 + 40) = v19;
  v20 = a2[5] - v19;
  a2[5] = v20;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return (PDEVICE_OBJECT *)WPP_SF_qqiiDii(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               16LL,
                               &WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
                               a2,
                               a3,
                               v20,
                               *(_QWORD *)(a3 + 40),
                               v24[6],
                               v15[1],
                               *v15);
  }
  return result;
}
