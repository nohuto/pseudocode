/*
 * XREFs of ?_TTCGetUniqueNames@CTTFProps@@AEAAJQEAPEAGKPEAK@Z @ 0x1803373FC
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800C3030 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800C2A20 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x180337578 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 */

__int64 __fastcall CTTFProps::_TTCGetUniqueNames(CTTFProps *this, LPVOID *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int8 *v4; // r8
  unsigned int v5; // ebx
  unsigned int *v6; // r15
  __int64 v8; // rdi
  CTTFProps *v9; // r14
  int SmartNameString; // ebp
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  __int64 v13; // rdx
  unsigned __int16 **v14; // r15
  int v15; // r14d
  PCWSTR *v16; // rax
  bool v17; // cf
  LPVOID *v19; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+80h] [rbp+18h]

  v4 = (unsigned __int8 *)*((_QWORD *)this + 3);
  v5 = 0;
  v6 = a4;
  *a4 = 0;
  v8 = 0LL;
  v9 = this;
  SmartNameString = 0;
  v11 = 0;
  v12 = v4[11] | ((v4[10] | ((v4[9] | (v4[8] << 8)) << 8)) << 8);
  if ( v12 )
  {
    do
    {
      if ( (unsigned int)v8 >= 0x10 || SmartNameString < 0 )
        break;
      if ( (int)CTTFProps::_TTFSetTTCIndex(v9, v11) >= 0 )
      {
        v14 = (unsigned __int16 **)&a2[v8];
        SmartNameString = CTTFProps::_GetSmartNameString(v9, v13, 4u, v14);
        if ( !SmartNameString )
        {
          v21 = 0;
          v15 = 1;
          if ( (_DWORD)v8 )
          {
            v16 = (PCWSTR *)a2;
            v19 = a2;
            while ( v15 )
            {
              v17 = StrCmpW(*v14, *v16) != 0;
              v16 = (PCWSTR *)(v19 + 1);
              v15 = v17 ? v15 : 0;
              ++v19;
              if ( ++v21 >= (unsigned int)v8 )
              {
                if ( v15 )
                  goto LABEL_13;
                break;
              }
            }
            CoTaskMemFree(*v14);
            *v14 = 0LL;
          }
          else
          {
LABEL_13:
            v8 = (unsigned int)(v8 + 1);
          }
          v9 = this;
        }
      }
      else
      {
        SmartNameString = 0;
      }
      ++v11;
    }
    while ( v11 < v12 );
    v6 = a4;
  }
  CTTFProps::_TTFSetTTCIndex(v9, 0);
  if ( SmartNameString < 0 )
  {
    if ( (_DWORD)v8 )
    {
      do
      {
        CoTaskMemFree(*a2);
        *a2++ = 0LL;
        --v8;
      }
      while ( v8 );
    }
    *v6 = 0;
    return (unsigned int)SmartNameString;
  }
  else
  {
    *v6 = v8;
    LOBYTE(v5) = (_DWORD)v8 == 0;
    return v5;
  }
}
