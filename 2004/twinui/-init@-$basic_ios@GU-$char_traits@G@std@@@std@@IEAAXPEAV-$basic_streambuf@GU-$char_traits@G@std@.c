/*
 * XREFs of ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180200150
 * Callers:
 *     ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x1801F09CC (--0-$basic_iostream@GU-$char_traits@G@std@@@std@@QEAA@PEAV-$basic_streambuf@GU-$char_traits@G@st.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800B7770 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1801F0250 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1801F11F4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1801F2188 (--1locale@std@@QEAA@XZ.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1801FF1AC (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::basic_ios<unsigned short>::init(std::ios_base *this, __int64 a2)
{
  const struct std::locale *v4; // rbx
  const struct std::locale::facet *v5; // rbx
  __int64 v6; // rdx
  char v7; // [rsp+40h] [rbp+8h] BYREF

  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 513;
  *((_QWORD *)this + 4) = 6LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  std::ios_base::clear(this, 0, 0);
  v4 = (const struct std::locale *)operator new(8uLL);
  if ( v4 )
    *(_QWORD *)v4 = std::locale::_Init(1);
  else
    v4 = 0LL;
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 10) = 0LL;
  std::locale::locale((std::locale *)&v7, v4);
  v5 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v7);
  std::locale::~locale((std::locale *)&v7);
  LOBYTE(v6) = 32;
  *((_WORD *)this + 44) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v5 + 96LL))(
                            v5,
                            v6);
  if ( !*((_QWORD *)this + 9) )
    std::ios_base::clear(this, *((_BYTE *)this + 16) | 4, 0);
}
