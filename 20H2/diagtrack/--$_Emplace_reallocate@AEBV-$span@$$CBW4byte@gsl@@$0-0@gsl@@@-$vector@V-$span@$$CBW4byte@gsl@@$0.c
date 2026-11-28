/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEBV23@@Z @ 0x180073970
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D6F00 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #try_helpers=1
unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte const,-1> const &>(
        _QWORD *a1,
        char *a2,
        _OWORD *a3)
{
  char *v4; // rbx
  unsigned __int64 v6; // r12
  __int64 v7; // rax
  _OWORD *v8; // rcx
  char *v9; // rax
  char *v10; // rdx
  signed __int64 v11; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r13
  unsigned __int64 v18; // rdx
  _QWORD *v19; // r14
  unsigned __int64 v20; // r12
  size_t v21; // rcx
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx

  v4 = a2;
  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v13 = v7 + 1;
  v14 = (__int64)(a1[2] - *a1) >> 4;
  v15 = v14 >> 1;
  if ( v14 > 0xFFFFFFFFFFFFFFFLL - (v14 >> 1) || (v16 = v15 + v14, v15 + v14 < v13) )
    v16 = v13;
  v17 = 2 * v16;
  v18 = 16 * v16;
  if ( v16 > 0xFFFFFFFFFFFFFFFLL )
  {
    v18 = -1LL;
  }
  else if ( v18 < 0x1000 )
  {
    if ( v18 )
      v19 = operator new(16 * v16);
    else
      v19 = 0LL;
    goto LABEL_21;
  }
  v21 = v18 + 39;
  if ( v18 + 39 < v18 )
    v21 = -1LL;
  v22 = operator new(v21);
  if ( !v22 )
  {
    _o__invalid_parameter_noinfo_noreturn(v24, v23);
    __debugbreak();
    JUMPOUT(0x180073B4ELL);
  }
  v19 = (_QWORD *)(((unsigned __int64)v22 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v19 - 1) = v22;
LABEL_21:
  v20 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  *(_OWORD *)((char *)v19 + v20) = *a3;
  v10 = (char *)a1[1];
  v9 = (char *)*a1;
  v8 = v19;
  if ( v4 == v10 )
  {
    for ( ; v9 != v10; v9 += 16 )
      *v8++ = *(_OWORD *)v9;
  }
  else
  {
    if ( v9 != v4 )
    {
      do
      {
        *v8++ = *(_OWORD *)v9;
        v9 += 16;
      }
      while ( v9 != v4 );
      v10 = (char *)a1[1];
    }
    if ( v4 != v10 )
    {
      v11 = (char *)v19 + v20 + 16 - v4;
      do
      {
        *(_OWORD *)&v4[v11] = *(_OWORD *)v4;
        v4 += 16;
      }
      while ( v4 != v10 );
    }
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
  *a1 = v19;
  a1[1] = &v19[2 * v13];
  a1[2] = &v19[v17];
  return v20 + *a1;
}
