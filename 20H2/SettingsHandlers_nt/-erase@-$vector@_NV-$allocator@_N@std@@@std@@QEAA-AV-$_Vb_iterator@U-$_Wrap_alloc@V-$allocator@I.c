/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D7280
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D6CE4 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _QWORD *a2, __int128 *a3, _QWORD *a4)
{
  __int128 v4; // xmm0
  __int64 v5; // r10
  _DWORD *v6; // r8
  __int64 v8; // r9
  _DWORD *v9; // rbx
  __int64 v12; // r10
  __int64 v13; // rcx
  _DWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r11
  __int64 v17; // r10
  unsigned __int64 v18; // r9
  _DWORD *v19; // rdx
  unsigned __int64 v20; // rbx
  _DWORD *v21; // rsi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // rax
  int v25; // edx
  _DWORD *v26; // r8
  __int128 v28; // [rsp+0h] [rbp-30h]
  __int128 v29; // [rsp+10h] [rbp-20h]

  v4 = *a3;
  v5 = 0LL;
  v6 = (_DWORD *)*a1;
  v8 = a1[3];
  v9 = (_DWORD *)*a1;
  v28 = *a1;
  if ( v8 )
  {
    v12 = *((_QWORD *)&v4 + 1) + 32 * ((__int64)(v4 - (_QWORD)v6) >> 2);
    if ( v12 >= 0 )
      v9 = &v6[(unsigned __int64)v12 >> 5];
    else
      v9 += -((unsigned __int64)~v12 >> 5) - 1;
    v5 = v12 & 0x1F;
    *(_QWORD *)&v28 = v9;
    *((_QWORD *)&v28 + 1) = (unsigned int)v5;
  }
  v13 = 0LL;
  v14 = v6;
  v29 = (unsigned __int64)v6;
  if ( v8 )
  {
    v15 = a4[1] + 32 * ((__int64)(*a4 - (_QWORD)v6) >> 2);
    if ( v15 >= 0 )
      v14 = &v6[(unsigned __int64)v15 >> 5];
    else
      v14 = &v6[-((unsigned __int64)~v15 >> 5) - 1];
    v13 = v15 & 0x1F;
    *(_QWORD *)&v29 = v14;
    *((_QWORD *)&v29 + 1) = (unsigned int)v13;
  }
  v16 = v5 + 32 * (v9 - v6);
  if ( v9 != v14 || v5 != v13 )
  {
    v17 = 0LL;
    if ( v8 )
    {
      v17 = v8 & 0x1F;
      if ( v8 >= 0 )
        v6 += (unsigned __int64)v8 >> 5;
      else
        v6 += -((unsigned __int64)~v8 >> 5) - 1;
    }
    v18 = *((_QWORD *)&v28 + 1);
    v19 = (_DWORD *)v28;
    v20 = *((_QWORD *)&v29 + 1);
    v21 = (_DWORD *)v29;
    while ( v21 != v6 || v20 != v17 )
    {
      if ( ((1 << v20) & *v21) != 0 )
        *v19 |= 1 << v18;
      else
        *v19 &= ~(1 << v18);
      if ( v18 >= 0x1F )
      {
        v18 = 0LL;
        ++v19;
      }
      else
      {
        ++v18;
      }
      if ( v20 >= 0x1F )
      {
        v20 = 0LL;
        ++v21;
      }
      else
      {
        ++v20;
      }
    }
    v6 = (_DWORD *)*a1;
    v22 = v18 + 32 * ((__int64)((__int64)v19 - *a1) >> 2);
    v23 = (v22 + 31) >> 5;
    if ( v23 < (__int64)(a1[1] - *a1) >> 2 )
    {
      v24 = (unsigned __int64)&v6[v23];
      if ( (_DWORD *)v24 == v6 )
      {
        a1[1] = (unsigned __int64)v6;
      }
      else if ( v24 != a1[1] )
      {
        a1[1] = v24;
      }
    }
    a1[3] = v22;
    v25 = v22 & 0x1F;
    if ( v25 )
    {
      v6[v23 - 1] &= (1 << v25) - 1;
      v6 = (_DWORD *)*a1;
    }
  }
  if ( v16 >= 0 )
    v26 = &v6[(unsigned __int64)v16 >> 5];
  else
    v26 = &v6[-((unsigned __int64)~v16 >> 5) - 1];
  *a2 = v26;
  a2[1] = v16 & 0x1F;
  return a2;
}
