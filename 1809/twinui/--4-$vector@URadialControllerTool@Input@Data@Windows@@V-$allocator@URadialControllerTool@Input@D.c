/*
 * XREFs of ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027C88C
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x18027D4F4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180271B78 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180272044 (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x180277E78 (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x18027AB88 (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18027C558 (--$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        __int64 a1,
        struct Windows::Data::Input::RadialControllerTool **a2)
{
  struct Windows::Data::Input::RadialControllerTool *v4; // rsi
  struct Windows::Data::Input::RadialControllerTool *v5; // r13
  Windows::Data::Input::RadialControllerTool *v7; // r12
  void **v8; // rbx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  Windows::Data::Input::RadialControllerTool *v11; // rax
  struct Windows::Data::Input::RadialControllerTool *v12; // rcx
  struct Windows::Data::Input::RadialControllerTool *v13; // r15
  struct Windows::Data::Input::RadialControllerTool *v15; // [rsp+70h] [rbp+8h]

  if ( (struct Windows::Data::Input::RadialControllerTool **)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::clear((void ***)a1);
      return a1;
    }
    v7 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
    v8 = *(void ***)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) / 144;
    v10 = (v5 - v4) / 144;
    if ( v10 <= v9 )
    {
      if ( v4 != v5 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v8, (__int64)v4);
          v8 += 18;
          v4 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
        }
        while ( v4 != v5 );
        v7 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
      }
      while ( v8 != (void **)v7 )
      {
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v8);
        v8 += 18;
      }
      v11 = (Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)a1 + 144 * ((a2[1] - *a2) / 144));
LABEL_18:
      *(_QWORD *)(a1 + 8) = v11;
      return a1;
    }
    if ( v10 <= (*(_QWORD *)(a1 + 16) - (_QWORD)v8) / 144LL )
    {
      v12 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144 * v9);
      v15 = v12;
      if ( v4 != v12 )
      {
        v13 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144 * v9);
        do
        {
          Windows::Data::Input::RadialControllerTool::operator=((__int64)v8, (__int64)v4);
          v8 += 18;
          v4 = (struct Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
        }
        while ( v4 != v13 );
        v7 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
        v5 = a2[1];
        v12 = v15;
      }
      v11 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
              v12,
              v5,
              v7);
      goto LABEL_18;
    }
    if ( v8 )
    {
      if ( v8 != (void **)v7 )
      {
        do
        {
          Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v8);
          v8 += 18;
        }
        while ( v8 != (void **)v7 );
        v8 = *(void ***)a1;
      }
      operator delete(v8);
    }
    if ( std::vector<Windows::Data::Input::RadialControllerTool>::_Buy((_QWORD *)a1, (a2[1] - *a2) / 144) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
                                *a2,
                                a2[1],
                                *(Windows::Data::Input::RadialControllerTool **)a1);
      }
      catch ( ... )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
