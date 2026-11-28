/*
 * XREFs of ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003F360
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18003EBD0 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x1800240D8 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     ?GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z @ 0x18003FF50 (-GetUInt32Value@RegistryKey@Common@@QEAAJPEBGPEAI@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180040774 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18004080C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::ReadPackageCapabilities(
        AppXMiniRepository *this,
        struct Common::RegistryKey *a2,
        int a3,
        int *a4,
        struct _SID_AND_ATTRIBUTES **a5,
        unsigned int *a6)
{
  BYTE *lpData; // r13
  DWORD v9; // r14d
  int UInt32Value; // eax
  signed int v12; // edi
  unsigned int v13; // eax
  DWORD v14; // ebx
  unsigned __int64 v15; // rsi
  HKEY v16; // rcx
  LSTATUS v17; // eax
  bool v18; // zf
  __int64 v19; // r14
  ReservedForLocalUse *v20; // rdi
  struct _SID_AND_ATTRIBUTES *v21; // r12
  void *v22; // rbx
  unsigned int v23; // ecx
  BYTE *v24; // rsi
  BYTE *v25; // r13
  char *v26; // r15
  char *v27; // rax
  unsigned int v28; // r12d
  unsigned int v29; // edi
  unsigned int v30; // eax
  ULONG v31; // eax
  __int64 v32; // r14
  BYTE *v33; // rsi
  DWORD v34; // edx
  char *v35; // rcx
  unsigned int *v36; // rdx
  int *v37; // rax
  int v39; // eax
  int v40; // eax
  int v41; // ecx
  unsigned int *v42; // rdx
  DWORD cbData; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v44; // [rsp+34h] [rbp-95h] BYREF
  void *v45; // [rsp+38h] [rbp-91h] BYREF
  PVOID P; // [rsp+40h] [rbp-89h]
  unsigned int v47; // [rsp+48h] [rbp-81h] BYREF
  void *Src; // [rsp+50h] [rbp-79h]
  DWORD v49; // [rsp+58h] [rbp-71h]
  char *v50; // [rsp+60h] [rbp-69h]
  unsigned int *v51; // [rsp+68h] [rbp-61h]
  struct _SID_AND_ATTRIBUTES **v52; // [rsp+70h] [rbp-59h]
  int *v53; // [rsp+78h] [rbp-51h]
  _BYTE Sid[80]; // [rsp+80h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+4Fh]

  lpData = 0LL;
  v53 = a4;
  v52 = a5;
  v9 = 0;
  v51 = a6;
  P = 0LL;
  Src = 0LL;
  v47 = 0;
  v49 = 0;
  UInt32Value = Common::RegistryKey::GetUInt32Value(a2, L"CapabilityCount", &v44);
  v12 = UInt32Value;
  if ( UInt32Value == -2147024894 )
  {
    v13 = 0;
    v44 = 0;
  }
  else
  {
    if ( UInt32Value < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F5,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)UInt32Value);
      goto LABEL_34;
    }
    v13 = v44;
    if ( v44 )
    {
      if ( v44 > 0x78 )
      {
        v12 = -2147024809;
        goto LABEL_34;
      }
      v14 = cbData;
      v15 = 72LL * v44;
      while ( 1 )
      {
        v16 = *(HKEY *)a2;
        cbData = v9;
        v17 = RegQueryValueExW(v16, L"CapabilitySids", 0LL, 0LL, lpData, &cbData);
        v12 = v17;
        if ( v17 > 0 )
          v12 = (unsigned __int16)v17 | 0x80070000;
        if ( !v12 || v12 == 234 )
          v14 = cbData;
        v18 = v12 == 0;
        if ( v12 > 0 )
        {
          v12 = (unsigned __int16)v12 | 0x80070000;
          v18 = v12 == 0;
        }
        if ( v18 )
        {
          if ( v14 <= v9 )
          {
            if ( v14 > v15 )
            {
LABEL_56:
              v12 = -2147016669;
            }
            else
            {
              v12 = Common::ByteBuffer::SetLength((Common::ByteBuffer *)&v47, v14);
LABEL_16:
              lpData = (BYTE *)Src;
              P = Src;
LABEL_17:
              if ( v12 >= 0 )
              {
                v19 = v47;
                v45 = 0LL;
                v20 = (ReservedForLocalUse *)(v47 + (unsigned __int64)(8 * v44) + 12LL * v44);
                Common::GlobalHeap::Alloc(v20, &v45);
                v21 = (struct _SID_AND_ATTRIBUTES *)v45;
                v22 = v45;
                if ( v45 )
                {
                  memset_0(v45, 0, (size_t)v20);
                  v23 = v44;
                  cbData = 0;
                  v24 = lpData;
                  v25 = &lpData[v19];
                  v26 = (char *)(((unsigned __int64)&v21[v44].Sid + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                  v27 = (char *)v20 + (_QWORD)v21;
                  v50 = (char *)v20 + (_QWORD)v21;
                  if ( v44 )
                  {
                    v28 = (16 * v44 + (_DWORD)v21 + 7) & 0xFFFFFFF8;
                    while ( 1 )
                    {
                      v29 = (_DWORD)v25 - (_DWORD)v24;
                      if ( (unsigned int)((_DWORD)v25 - (_DWORD)v24) <= 0xC )
                        break;
                      memset_0(Sid, 0, 0x44uLL);
                      v30 = v29 <= 0x44 ? (_DWORD)v25 - (_DWORD)v24 : 68;
                      memcpy_0(Sid, v24, v30);
                      v31 = RtlLengthSid(Sid);
                      v32 = v31;
                      if ( v31 >= v29 )
                        break;
                      if ( v31 > (unsigned int)v50 - v28 )
                        break;
                      if ( !RtlValidSid(Sid) )
                        break;
                      memcpy_0(v26, v24, (unsigned int)v32);
                      v33 = &v24[v32];
                      if ( (unsigned int)((_DWORD)v25 - (_DWORD)v33) < 4 )
                        break;
                      v35 = (char *)v45 + 16 * cbData++;
                      v34 = cbData;
                      *(_QWORD *)v35 = v26;
                      v26 = (char *)((unsigned __int64)&v26[v32 + 7] & 0xFFFFFFFFFFFFFFF8uLL);
                      *((_DWORD *)v35 + 2) = *(_DWORD *)v33;
                      v23 = v44;
                      v24 = v33 + 4;
                      v28 = (unsigned int)v26;
                      if ( v34 >= v44 )
                      {
                        v27 = v50;
                        v21 = (struct _SID_AND_ATTRIBUTES *)v45;
                        goto LABEL_30;
                      }
                    }
LABEL_60:
                    v12 = -2147023559;
                  }
                  else
                  {
LABEL_30:
                    if ( v24 != v25 || v26 > v27 )
                      goto LABEL_60;
                    v22 = 0LL;
                    v36 = v51;
                    v12 = 0;
                    *v52 = v21;
                    v37 = v53;
                    *v36 = v23;
                    *v37 = 0;
                  }
                }
                else
                {
                  v12 = -2147024882;
                }
                Common::GlobalHeap::Free(v22);
                lpData = (BYTE *)P;
                goto LABEL_34;
              }
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x224,
              (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v12);
            goto LABEL_34;
          }
        }
        else if ( v12 != -2147024662 )
        {
          goto LABEL_17;
        }
        if ( v14 > v15 )
          goto LABEL_56;
        v39 = Common::ByteBuffer::SetCapacity((Common::ByteBuffer *)&v47, v14);
        v12 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x338,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v39);
          goto LABEL_16;
        }
        lpData = (BYTE *)Src;
        v9 = v49;
        P = Src;
      }
    }
  }
  if ( a3 )
  {
    v40 = Common::RegistryKey::GetUInt32Value(a2, L"FullTrust", &cbData);
    v12 = v40;
    if ( v40 == -2147024894 )
      goto LABEL_46;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x207,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v40);
      goto LABEL_34;
    }
    if ( cbData != 1 )
LABEL_46:
      v41 = 0;
    else
      v41 = 1;
    v13 = v44;
  }
  else
  {
    v41 = 0;
  }
  v42 = v51;
  v12 = 0;
  *a4 = v41;
  *a5 = 0LL;
  *v42 = v13;
LABEL_34:
  Common::GlobalHeap::Free(lpData);
  return (unsigned int)v12;
}
