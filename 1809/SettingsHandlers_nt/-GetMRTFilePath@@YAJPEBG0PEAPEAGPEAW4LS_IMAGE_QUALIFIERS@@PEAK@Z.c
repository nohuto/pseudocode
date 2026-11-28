/*
 * XREFs of ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18024BAE0
 * Callers:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180246940 (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x180019CF4 (CoTaskMemFree_0.c)
 *     CoCreateInstance_0 @ 0x180019D18 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SSd @ 0x18021174C (WPP_SF_SSd.c)
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18024C200 (-_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x18024C370 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall GetMRTFilePath(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        struct IResourceCandidate *a5)
{
  unsigned int *v6; // r15
  HRESULT v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  USHORT v16; // dx
  HRESULT v18; // [rsp+28h] [rbp-18h]
  HRESULT v19; // [rsp+28h] [rbp-18h]
  HRESULT v20; // [rsp+28h] [rbp-18h]
  HRESULT v21; // [rsp+28h] [rbp-18h]
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  __int64 v25; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  v6 = (unsigned int *)a5;
  *(_DWORD *)a5 = 100;
  v10 = CoCreateInstance_0(&CLSID_MrtResourceManager, 0LL, 1u, &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c, &ppv);
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)ppv + 40LL))(ppv, a1);
    if ( v10 < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_29;
      v16 = 24;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 56LL))(
              ppv,
              &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
              &v23);
      if ( v10 >= 0 )
      {
        v10 = _ValidateAndConvertMsAppxUri(a1, a2, (unsigned __int16 **)&pv);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, LPVOID, GUID *, __int64 *))(*(_QWORD *)v23 + 88LL))(
                  v23,
                  pv,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  &v25);
          if ( v10 < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            {
              v20 = v10;
              WPP_SF_SSd(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x16u,
                v12,
                (const HSTRING__ *)a2,
                (const HSTRING__ *)a1,
                v20);
            }
          }
          else
          {
            v10 = (*(__int64 (__fastcall **)(__int64, struct IResourceCandidate **))(*(_QWORD *)v25 + 48LL))(v25, &a5);
            if ( v10 < 0 )
            {
              if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
              {
                v19 = v10;
                WPP_SF_SSd(
                  *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                  0x15u,
                  v13,
                  (const HSTRING__ *)a2,
                  (const HSTRING__ *)a1,
                  v19);
              }
            }
            else
            {
              v10 = (*(__int64 (__fastcall **)(struct IResourceCandidate *, unsigned __int16 **))(*(_QWORD *)a5 + 32LL))(
                      a5,
                      a3);
              if ( v10 < 0 )
              {
                if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                  && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                {
                  v18 = v10;
                  WPP_SF_SSd(
                    *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                    0x14u,
                    v14,
                    (const HSTRING__ *)a2,
                    (const HSTRING__ *)a1,
                    v18);
                }
              }
              else
              {
                _GetImageResourceQualifiers(a5, a4, v6);
              }
              (*(void (__fastcall **)(struct IResourceCandidate *))(*(_QWORD *)a5 + 16LL))(a5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
          CoTaskMemFree_0(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        goto LABEL_29;
      }
      v15 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
      {
LABEL_29:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v10;
      }
      v16 = 23;
    }
    v21 = v10;
    WPP_SF_SSd(*(_QWORD *)(v15 + 16), v16, v11, (const HSTRING__ *)a2, (const HSTRING__ *)a1, v21);
    goto LABEL_29;
  }
  return (unsigned int)v10;
}
