/*
 * XREFs of ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x18028C498
 * Callers:
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18028D134 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18027F974 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18028F330 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Rotate<InputDialMenuItem *,__int64,InputDialMenuItem>(
        InputDialMenuItem *_First,
        InputDialMenuItem *_Mid,
        InputDialMenuItem *_Last,
        __int64 *a4)
{
  __int64 v6; // rbp
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r15
  InputDialMenuItem *v12; // rsi
  InputDialMenuItem *v13; // r12
  InputDialMenuItem *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-108h]
  InputDialMenuItem __that; // [rsp+30h] [rbp-F8h] BYREF

  v6 = _Mid - _First;
  v7 = _Last - _First;
  v8 = v7;
  v9 = v6;
  if ( v6 )
  {
    do
    {
      v10 = v8 % v9;
      v8 = v9;
      v9 = v10;
    }
    while ( v10 );
    v16 = v8;
    if ( v8 < v7 && v8 > 0 )
    {
      v11 = v6;
      v12 = &_First[v8];
      do
      {
        v13 = v12;
        v14 = &v12[v11];
        if ( &v12[v11] == _Last )
          v14 = _First;
        do
        {
          InputDialMenuItem::InputDialMenuItem(&__that, v13);
          InputDialMenuItem::operator=(v13, v14);
          InputDialMenuItem::operator=(v14, &__that);
          InputDialMenuItem::~InputDialMenuItem(&__that);
          v13 = v14;
          v15 = _Last - v14;
          if ( v6 >= v15 )
            v14 = &_First[v6 - v15];
          else
            v14 = (InputDialMenuItem *)((char *)v14 + v11 * 168);
        }
        while ( v14 != v12 );
        --v16;
        --v12;
      }
      while ( v16 > 0 );
    }
  }
}
