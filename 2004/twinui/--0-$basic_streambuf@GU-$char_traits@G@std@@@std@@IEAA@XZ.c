/*
 * XREFs of ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x1801F0A88
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1801F0B94 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800B7770 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 */

_QWORD *__fastcall std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>(_QWORD *a1)
{
  struct std::locale::_Locimp **v2; // rdi

  *a1 = &std::basic_streambuf<unsigned short>::`vftable';
  v2 = (struct std::locale::_Locimp **)operator new(8uLL);
  if ( v2 )
    *v2 = std::locale::_Init(1);
  else
    v2 = 0LL;
  a1[12] = v2;
  a1[3] = a1 + 1;
  a1[4] = a1 + 2;
  a1[7] = a1 + 5;
  a1[8] = a1 + 6;
  a1[10] = a1 + 9;
  a1[11] = (char *)a1 + 76;
  a1[2] = 0LL;
  *(_QWORD *)a1[8] = 0LL;
  *(_DWORD *)a1[11] = 0;
  *(_QWORD *)a1[3] = 0LL;
  *(_QWORD *)a1[7] = 0LL;
  *(_DWORD *)a1[10] = 0;
  return a1;
}
