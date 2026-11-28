/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800224C0
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180023618 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18001BA08 (--1locale@std@@QEAA@XZ.c)
 *     ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x180095394 (--$use_facet@V-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV-.c)
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1800972E4 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180097D20 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ @ 0x1800AC0F0 (-getloc@ios_base@std@@QEBA-AVlocale@2@XZ.c)
 *     ?put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@QEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x1800ACB84 (-put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@QEBA-AV-$ostreambuf_it.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x1800AD4FC (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1, int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  std::locale *v5; // rax
  int v6; // r14d
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h]
  _BYTE v13[16]; // [rsp+50h] [rbp-38h] BYREF
  char v14; // [rsp+60h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+18h]
  char v19; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a1;
  v4 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry(v13, a1);
  if ( v13[8] )
  {
    v5 = (std::locale *)std::ios_base::getloc(v3 + *(int *)(*(_QWORD *)v3 + 4LL), &v19);
    v6 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(v5);
    std::locale::~locale((std::locale *)&v19);
    try
    {
      v7 = *(int *)(*(_QWORD *)v3 + 4LL) + v3;
      v8 = *(_QWORD *)(v7 + 72);
      v11 = 0;
      v12 = v8;
      if ( *(_BYTE *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::put(
                       v6,
                       (unsigned int)&v14,
                       (unsigned int)&v11,
                       v7,
                       *(_WORD *)(v7 + 88),
                       a2) )
        v4 = 4;
      v17 = v4;
    }
    catch ( ... )
    {
      LOBYTE(v9) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v9);
      v3 = a1;
      v4 = v17;
    }
  }
  std::basic_ios<unsigned short>::setstate(v3 + *(int *)(*(_QWORD *)v3 + 4LL), v4, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(v13);
  return v3;
}
