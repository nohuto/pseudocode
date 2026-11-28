/*
 * XREFs of ??0?$basic_iostream@GU?$char_traits@G@std@@@std@@QEAA@PEAV?$basic_streambuf@GU?$char_traits@G@std@@@1@@Z @ 0x180215BAC
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180215D78 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x18021F690 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::basic_iostream<unsigned short>::basic_iostream<unsigned short>(
        std::basic_iostream<unsigned short> *this,
        std::basic_streambuf<unsigned short> *_Strbuf)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  _BYTE *v5; // [rsp+40h] [rbp+8h]

  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_istream<unsigned short>::`vftable';
  v3 = *(int *)(*(_QWORD *)this->gap0 + 4LL);
  *(_DWORD *)&this->gap0[v3 - 4] = v3 - 24;
  this->_Chcount = 0LL;
  std::basic_ios<unsigned short>::init(
    (std::basic_ios<unsigned short> *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)],
    _Strbuf,
    v3);
  v5 = this->gap10;
  *(_QWORD *)&v5[*(int *)(*(_QWORD *)this->gap10 + 4LL)] = std::basic_ostream<unsigned short>::`vftable';
  v4 = *(int *)(*(_QWORD *)this->gap10 + 4LL);
  *(_DWORD *)&v5[v4 - 4] = v4 - 16;
  *(_QWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL)] = std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)&this->gap0[*(int *)(*(_QWORD *)this->gap0 + 4LL) - 4] = *(_DWORD *)(*(_QWORD *)this->gap0 + 4LL) - 32;
}
