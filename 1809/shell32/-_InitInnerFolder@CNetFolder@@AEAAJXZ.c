/*
 * XREFs of ?_InitInnerFolder@CNetFolder@@AEAAJXZ @ 0x1803865B4
 * Callers:
 *     ?Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z @ 0x180383EB0 (-Initialize@CNetFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0IPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_IsInnerRequired@CNetFolder@@AEAAHXZ @ 0x180386814 (-_IsInnerRequired@CNetFolder@@AEAAHXZ.c)
 */

__int64 __fastcall CNetFolder::_InitInnerFolder(CNetFolder *this)
{
  int Interface; // edi
  __int64 v3; // rdx
  int v4; // eax
  const wchar_t *v5; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  char v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+44h] [rbp-5h]
  __int64 v11; // [rsp+48h] [rbp-1h]
  __int64 v12; // [rsp+50h] [rbp+7h]
  int v13; // [rsp+58h] [rbp+Fh]
  __int64 v14; // [rsp+60h] [rbp+17h]
  int v15; // [rsp+68h] [rbp+1Fh]
  char v16; // [rsp+6Ch] [rbp+23h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]

  Interface = -2147467259;
  if ( !(unsigned int)CNetFolder::_IsInnerRequired(this) && !*((_QWORD *)this + 17) )
    return 0;
  if ( (unsigned int)CNetFolder::_IsInnerRequired(this) )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 )
    {
      Interface = SHWeakQueryInterface(
                    ((unsigned __int64)this + 48) & -(__int64)(this != 0LL),
                    v3,
                    &GUID_94727de2_b2ed_41b5_9eb5_0939ea9d0efc,
                    v7);
      if ( Interface >= 0 )
      {
        v4 = *((_DWORD *)this + 46);
        if ( v4 )
        {
          if ( v4 == 2 )
          {
            v10 = -1;
            v8[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RemoteComputer\\NameSpace";
            v14 = *((_QWORD *)this + 22);
            v9 = 78;
            v11 = 536870916LL;
LABEL_15:
            v8[1] = 0LL;
            v12 = 0LL;
            v13 = 1;
            v15 = 0;
            v16 = 0;
            v17 = 0LL;
            v18 = 0;
            Interface = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v7[0] + 24LL))(v7[0], v8);
            goto LABEL_16;
          }
          if ( v4 != 7 )
          {
            Interface = -2147418113;
LABEL_16:
            SHWeakReleaseInterface(((unsigned __int64)this + 48) & -(__int64)(this != 0LL), v7);
            return (unsigned int)Interface;
          }
          v10 = -1;
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NetworkNeighborhood\\EntireNetwork\\NameSpace";
        }
        else
        {
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NetworkNeighborhood\\NameSpace";
          v10 = 1;
        }
        v8[0] = v5;
        v9 = 77;
        v11 = 4LL;
        v14 = 0LL;
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)Interface;
}
