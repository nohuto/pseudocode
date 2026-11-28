/*
 * XREFs of ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025AD80
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001837C (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x18016D948 (--1-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x1802579EC (std--_Equal_range_CHX_MTF_DS--UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS--UDPLexTerm_____ptr64___.c)
 *     _lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator() @ 0x18025A538 (_lambda_ca1c9542eb0c9328a5e2915e6dcb0128_--operator().c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$QEAVUDPEntry@CHX_MTF_DS@@@Z @ 0x18025C4CC (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX$$.c)
 *     ?reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z @ 0x18025C60C (-reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CHX_MTF_DS::UDPEngine::GetEntriesWorker(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _WORD *v6; // rax
  _WORD *v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 i; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  wint_t v14; // ax
  _QWORD *v15; // rax
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 **v20; // r14
  unsigned __int16 **v21; // rbx
  __int64 v22; // rax
  _WORD *v23; // [rsp+30h] [rbp-99h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-91h] BYREF
  void *v25; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int16 **v26; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 **v27; // [rsp+50h] [rbp-79h]
  __int64 v28; // [rsp+58h] [rbp-71h]
  void *v29[16]; // [rsp+60h] [rbp-69h] BYREF

  v28 = -2LL;
  v6 = operator new[](0x110uLL);
  v7 = v6;
  if ( v6 )
    memset_0(v6, 0, 0x110uLL);
  else
    v7 = 0LL;
  v25 = v7;
  v23 = v7;
  v7[1] = 16;
  v8 = a2[2];
  if ( v8 > 0x40 )
    v8 = 64LL;
  v9 = v8;
  for ( i = 0LL; i < v9; ++i )
  {
    if ( a2[3] < 8uLL )
      v11 = a2;
    else
      v11 = (_QWORD *)*a2;
    if ( iswascii(*((_WORD *)v11 + i))
      && (a2[3] < 8uLL ? (v12 = a2) : (v12 = (_QWORD *)*a2), iswupper(*((_WORD *)v12 + i))) )
    {
      if ( a2[3] < 8uLL )
        v13 = a2;
      else
        v13 = (_QWORD *)*a2;
      v14 = towlower(*((_WORD *)v13 + i));
    }
    else
    {
      if ( a2[3] < 8uLL )
        v15 = a2;
      else
        v15 = (_QWORD *)*a2;
      v14 = *((_WORD *)v15 + i);
    }
    v7[i + 8] = v14;
  }
  v16 = 0;
  v17 = a1[1];
  if ( (a1[2] - v17) >> 4 )
  {
    v18 = 0LL;
    do
    {
      v19 = *(_QWORD *)(v17 + 16 * v18);
      if ( *(_BYTE *)(v19 + 60) )
      {
        std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___(
          &v26,
          *(_QWORD *)v19,
          *(_QWORD *)(v19 + 8),
          (__int64 *)&v23);
        v20 = v27;
        v21 = v26;
        std::vector<CHX_MTF_DS::UDPEntry>::reserve(a3, v27 - v26 + (a3[1] - *a3) / 120LL);
        if ( v21 != v20 )
        {
          v24 = a1;
          do
          {
            v22 = lambda_ca1c9542eb0c9328a5e2915e6dcb0128_::operator()(&v24, (__int64)v29, *v21);
            std::vector<CHX_MTF_DS::UDPEntry>::push_back(a3, v22);
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v29);
            ++v21;
          }
          while ( v21 != v20 );
        }
      }
      ++v16;
      v17 = a1[1];
      v18 = v16;
    }
    while ( v16 < (unsigned __int64)((a1[2] - v17) >> 4) );
  }
  (*(void (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 168LL))(a1, a3);
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(&v25);
}
