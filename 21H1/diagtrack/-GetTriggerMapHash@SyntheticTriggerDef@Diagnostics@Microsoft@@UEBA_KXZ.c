/*
 * XREFs of ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180231E00
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  char v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+100h] [rbp+0h]
  __int64 v13; // [rsp+160h] [rbp+60h]
  char v14; // [rsp+168h] [rbp+68h]

  if ( !*((_BYTE *)this + 56) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180231EF7LL);
  }
  v4 = (_QWORD *)((char *)this + 16);
  v5 = *((_QWORD *)this + 4);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v6 = 0LL;
  if ( v5 >= 2 )
    v6 = *((unsigned __int16 *)v4 + v5 - 1) | (unsigned __int64)(*((unsigned __int16 *)v4 + v5 - 2) << 16);
  v13 = 0LL;
  v9 = v6;
  v14 = 0;
  v12 = 0LL;
  SpookyHash::Update((SpookyHash *)v11, (char *)&v9, 8uLL);
  if ( *((_BYTE *)this + 56) )
  {
    v8[0] = *((_BYTE *)this + 57);
    SpookyHash::Update((SpookyHash *)v11, v8, 1uLL);
  }
  v9 = 0LL;
  v10 = 0LL;
  SpookyHash::Final((SpookyHash *)v11, &v9, &v10);
  return v9;
}
